// Address: 0x1f501f0 | Name: _ZN3RBX14CSGOperations2C2EPNS_9DataModelEPKcb
void __fastcall RBX::CSGOperations2::CSGOperations2(
        RBX::CSGOperations2 *this,
        RBX::DataModel *pDatamodel,
        const char *ctxName,
        bool usePerPrimitiveBoxmap)
{
  RBX::csgfloat_t v4; // xmm1_4
  RBX::ThreadPool *v5; // r14
  boost::unique_lock<boost::mutex> v6; // [rsp+8h] [rbp-20h] BYREF

  this->mDatamodel = pDatamodel;
  this->contextName = ctxName;
  this->perPrimitiveBoxmap = usePerPrimitiveBoxmap;
  this->startTime.sec = 0.0;
  v6.m = &csgOperations2Mutex;
  v6.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v6);
  RBX::csgfloat_init();
  if ( !csgThreadPool )
  {
    v5 = (RBX::ThreadPool *)operator new(0x48u);
    RBX::ThreadPool::ThreadPool(v5, "CSGOperations", 1, RBX::BaseThreadPool::ShutdownPolicy::LockAndKill, 0);
    csgThreadPool = v5;
    if ( !v6.is_locked )
      goto LABEL_6;
    goto LABEL_5;
  }
  if ( v6.is_locked )
LABEL_5:
    boost::mutex::unlock(v6.m);
LABEL_6:
  if ( (unsigned int)RBX::csginit(&this->csg, 131072.0, v4, 24) )
  {
    if ( byte_2AB79D0 )
      FLog::FastLogFormatted(byte_2AB79D0, "CSGOperations2: csginit failed, out of memory?");
  }
}


// Address: 0x1f50310 | Name: _ZN3RBX14CSGOperations211errorStringEi
const char *__fastcall RBX::CSGOperations2::errorString(RBX::CSGOperations2 *this, int err)
{
  char *errstr; // r15
  const char *v3; // rsi

  errstr = this->csg.errstr;
  if ( !strlen(this->csg.errstr) )
  {
    switch ( err )
    {
      case -24:
        v3 = "Result was empty, possibly because everything got subtracted away.";
        goto LABEL_8;
      case -23:
        snprintf(
          errstr,
          0x100u,
          "Primitive transformation is out of bounds. No part must be further than %.0f studs from origin.",
          this->csg.dim);
        return this->csg.errstr;
      case -22:
        v3 = "Insufficient memory (or address space) to finish the operation.";
        goto LABEL_8;
      case -17:
        v3 = "Part type not supported in CSG. Only blocks, spheres, cylinders, wedges and corner-wedges are currently supported.";
LABEL_8:
        strncpy(errstr, v3, 0x100u);
        break;
      default:
        snprintf(
          errstr,
          0x100u,
          "Something went wrong. CSG returned error code %d. Please file a bug report, preferably with a file containing "
          "the problematic object(s)",
          err);
        break;
    }
  }
  return this->csg.errstr;
}


// Address: 0x1f503c0 | Name: _ZN3RBX14CSGOperations2D2Ev
void __fastcall RBX::CSGOperations2::~CSGOperations2(RBX::CSGOperations2 *this)
{
  if ( byte_2AB79D8 )
    FLog::FastLogFormatted(byte_2AB79D8, "CSGOperations2: destroying csg structure");
  RBX::csgdestroy(&this->csg);
}


// Address: 0x1f50400 | Name: _ZN3RBX14CSGOperations215decodeChildren2ERNS_13PartOperationEPNS_9DataModelE
RBX::CSGOperations2 *__fastcall RBX::CSGOperations2::decodeChildren2(
        RBX::CSGOperations2 *this,
        RBX::PartOperation *a2,
        RBX::Instance *context)
{
  RBX::Instance *v5; // r15
  const RBX::ServiceProvider *v6; // r12
  RBX::CSGDictionaryService *v7; // rdi
  RBX::NonReplicatedCSGDictionaryService *v8; // rdi
  const RBX::BinaryString *ChildDataBlocking; // rax
  char *v10; // r14
  char *i; // r15
  boost::shared_ptr<RBX::PartInstance>::element_type *v12; // rbp
  boost::detail::sp_counted_base *v13; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v16; // rbp
  char *contextName; // rax
  boost::detail::sp_counted_base *pi; // rcx
  char *v19; // r14
  char *v20; // rbp
  volatile signed __int32 *v21; // rbx
  void *v22; // rdi
  void *v24[2]; // [rsp+0h] [rbp-198h] BYREF
  __int64 v25; // [rsp+10h] [rbp-188h]
  boost::shared_ptr<RBX::PartInstance> __x; // [rsp+20h] [rbp-178h] BYREF
  char v27; // [rsp+38h] [rbp-160h] BYREF
  void *v28; // [rsp+48h] [rbp-150h]
  __int128 v29; // [rsp+50h] [rbp-148h] BYREF
  int *v30; // [rsp+60h] [rbp-138h]
  _QWORD v31[8]; // [rsp+68h] [rbp-130h] BYREF
  __int128 v32; // [rsp+A8h] [rbp-F0h]
  void *ptr[2]; // [rsp+B8h] [rbp-E0h]
  int v34; // [rsp+C8h] [rbp-D0h]
  _QWORD v35[18]; // [rsp+D0h] [rbp-C8h] BYREF
  int v36; // [rsp+160h] [rbp-38h]

  *(_OWORD *)v24 = 0;
  v25 = 0;
  *(_OWORD *)&this->mDatamodel = 0;
  *(_QWORD *)&this->perPrimitiveBoxmap = 0;
  v5 = (RBX::Instance *)((char *)context + 136);
  v6 = (const RBX::ServiceProvider *)&context[1].boost::enable_shared_from_this<RBX::Reflection::DescribedBase>;
  if ( context )
  {
    v7 = RBX::ServiceProvider::create<RBX::CSGDictionaryService>((const RBX::ServiceProvider *)&context[1].boost::enable_shared_from_this<RBX::Reflection::DescribedBase>);
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  RBX::CSGDictionaryService::retrieveData(v7, a2);
  if ( context )
    v8 = RBX::ServiceProvider::create<RBX::NonReplicatedCSGDictionaryService>(v6);
  else
    v8 = 0;
  RBX::NonReplicatedCSGDictionaryService::retrieveData(v8, a2);
  if ( !context )
    v5 = 0;
  ChildDataBlocking = RBX::PartOperation::getChildDataBlocking(a2, v5);
  std::string::basic_string(&v27, ChildDataBlocking);
  v30 = &off_28751D8;
  v35[0] = &off_2875320;
  v29 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v35, v31);
  v35[17] = 0;
  v36 = -1;
  *(_QWORD *)&v29 = &off_28751B0;
  v35[0] = off_2875200;
  v30 = &off_28751D8;
  std::streambuf::basic_streambuf(v31);
  v31[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v32 = 0;
  v34 = 24;
  std::stringbuf::str((std::stringbuf *)v31, (const std::stringbuf::string_type *)&v27);
  RBX::SerializerBinary::deserialize((std::istream *)&v29, v24, 0, 0);
  v10 = (char *)v24[0];
  for ( i = (char *)v24[1]; v10 != i; v10 += 16 )
  {
    v12 = *(boost::shared_ptr<RBX::PartInstance>::element_type **)v10;
    v13 = (boost::detail::sp_counted_base *)*((_QWORD *)v10 + 1);
    if ( v13 )
      _InterlockedAdd(&v13->use_count_, 1u);
    if ( v12
      && (descriptor = v12->descriptor,
          DescriptorPtr = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
    {
      __x.px = v12;
      __x.pn.pi_ = v13;
      if ( v13 )
        _InterlockedAdd(&v13->use_count_, 1u);
      contextName = (char *)this->contextName;
      if ( contextName == *(char **)&this->perPrimitiveBoxmap )
      {
        std::vector<boost::shared_ptr<RBX::PartInstance>>::__push_back_slow_path<boost::shared_ptr<RBX::PartInstance> const&>(
          (std::vector<boost::shared_ptr<RBX::PartInstance>> *)this,
          &__x);
      }
      else
      {
        *(_QWORD *)contextName = v12;
        pi = __x.pn.pi_;
        *((_QWORD *)contextName + 1) = __x.pn.pi_;
        if ( pi )
        {
          _InterlockedAdd(&pi->use_count_, 1u);
          contextName = (char *)this->contextName;
        }
        this->contextName = contextName + 16;
      }
    }
    else
    {
      __x = 0;
    }
    v16 = __x.pn.pi_;
    if ( __x.pn.pi_ )
    {
      if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
        if ( !_InterlockedSub(&v16->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      }
    }
    if ( v13 )
    {
      if ( !_InterlockedSub(&v13->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
  }
  *(_QWORD *)&v29 = &off_28751B0;
  v35[0] = off_2875200;
  v30 = &off_28751D8;
  v31[0] = &off_28753A8;
  if ( (v32 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v29, off_2875218);
  std::ios::~ios();
  if ( (v27 & 1) != 0 )
    operator delete(v28);
  v19 = (char *)v24[0];
  if ( v24[0] )
  {
    v20 = (char *)v24[1];
    if ( v24[1] == v24[0] )
    {
      v22 = v24[0];
    }
    else
    {
      do
      {
        v21 = (volatile signed __int32 *)*((_QWORD *)v20 - 1);
        if ( v21 )
        {
          if ( !_InterlockedSub(v21 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
            if ( !_InterlockedSub(v21 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
          }
        }
        v20 -= 16;
      }
      while ( v19 != v20 );
      v22 = v24[0];
    }
    v24[1] = v19;
    operator delete(v22);
  }
  return this;
}


// Address: 0x1f50a90 | Name: _ZN3RBX14CSGOperations225decodeChildrenNonFetchingERNS_13PartOperationE
__m128i *__fastcall RBX::CSGOperations2::decodeChildrenNonFetching(
        __m128i *a1,
        RBX::CSGOperations2 *this,
        RBX::PartOperation *partOp)
{
  _QWORD *v4; // rax
  const RBX::BinaryString *ChildData; // rax
  __m128i si128; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > ppx; // [rsp+10h] [rbp-178h] BYREF
  char v10; // [rsp+20h] [rbp-168h] BYREF
  void *v11; // [rsp+30h] [rbp-158h]
  __int128 v12; // [rsp+40h] [rbp-148h] BYREF
  int *v13; // [rsp+50h] [rbp-138h]
  _QWORD v14[8]; // [rsp+58h] [rbp-130h] BYREF
  __int128 v15; // [rsp+98h] [rbp-F0h]
  void *ptr[2]; // [rsp+A8h] [rbp-E0h]
  int v17; // [rsp+B8h] [rbp-D0h]
  _QWORD v18[18]; // [rsp+C0h] [rbp-C8h] BYREF
  int v19; // [rsp+150h] [rbp-38h]

  v4 = operator new(0x18u);
  *(_OWORD *)v4 = 0;
  v4[2] = 0;
  ppx.px = v4;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<std::vector<boost::shared_ptr<RBX::Instance>>,std::vector<boost::shared_ptr<RBX::Instance>>>(
    &ppx,
    (std::vector<boost::shared_ptr<RBX::Instance>> *)v4,
    &ppx.pn);
  ChildData = RBX::PartOperation::getChildData(partOp);
  std::string::basic_string(&v10, ChildData);
  v13 = &off_28751D8;
  v18[0] = &off_2875320;
  v12 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v18, v14);
  v18[17] = 0;
  v19 = -1;
  *(_QWORD *)&v12 = &off_28751B0;
  v18[0] = off_2875200;
  v13 = &off_28751D8;
  std::streambuf::basic_streambuf(v14);
  v14[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v15 = 0;
  v17 = 24;
  std::stringbuf::str((std::stringbuf *)v14, (const std::stringbuf::string_type *)&v10);
  RBX::SerializerBinary::deserialize((std::istream *)&v12, ppx.px, 0, 0);
  si128 = _mm_load_si128((const __m128i *)&ppx);
  ppx.pn.pi_ = 0;
  *a1 = si128;
  ppx.px = 0;
  *(_QWORD *)&v12 = &off_28751B0;
  v18[0] = off_2875200;
  v13 = &off_28751D8;
  v14[0] = &off_28753A8;
  if ( (v15 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v12, off_2875218);
  std::ios::~ios();
  if ( (v10 & 1) != 0 )
    operator delete(v11);
  pi = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
  {
    if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return a1;
}


// Address: 0x1f50e40 | Name: _ZN3RBX14CSGOperations212convertTo4x4ERKN3G3D7Matrix4EPf
void __fastcall RBX::CSGOperations2::convertTo4x4(const G3D::Matrix4 *mat4, RBX::csgfloat_t *mat)
{
  RBX::create4x4(
    mat,
    mat4->elt[0][0],
    mat4->elt[0][1],
    mat4->elt[0][2],
    mat4->elt[0][3],
    mat4->elt[1][0],
    mat4->elt[1][1],
    mat4->elt[1][2],
    mat4->elt[1][3],
    mat4->elt[2][0],
    mat4->elt[2][1],
    mat4->elt[2][2],
    mat4->elt[2][3],
    mat4->elt[3][0],
    mat4->elt[3][1],
    mat4->elt[3][2],
    mat4->elt[3][3]);
}


// Address: 0x1f50ee0 | Name: _ZN3RBX14CSGOperations218csgTreeForInstanceERN5boost10shared_ptrINS_12PartInstanceEEEPNS_8csgref_tEPfPhb
// local variable allocation has failed, the output may be wrong!
int __fastcall RBX::CSGOperations2::csgTreeForInstance(
        RBX::CSGOperations2 *this,
        boost::shared_ptr<RBX::PartInstance> *inst,
        RBX::csgref_t *restree,
        RBX::csgfloat_t *parentTm,
        RBX::color_t *parentColor,
        bool parentNegate)
{
  __m128 v6; // xmm0
  double v7; // xmm1_8
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rax
  RBX::csgfloat_t *v10; // r13
  RBX::csgref_t *v11; // r14
  boost::shared_ptr<RBX::PartInstance> *v12; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  boost::detail::sp_counted_base *v14; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::PartInstance>::element_type *v16; // r13
  char *v17; // r14
  int v18; // r12d
  const RBX::Reflection::ClassDescriptor *v19; // rbp
  RBX::Reflection::ClassDescriptor *v20; // rax
  boost::detail::sp_counted_base *pi; // rbp
  RBX::PartInstance *v22; // r15
  int v23; // ecx
  const RBX::Reflection::ClassDescriptor *v24; // rbp
  RBX::Reflection::ClassDescriptor *v25; // rax
  boost::detail::sp_counted_base *v26; // rbp
  unsigned int cookie; // ebp
  __int64 *v28; // r14
  __int64 v29; // rax
  __int64 v30; // rbx
  unsigned __int64 v31; // rbp
  __int64 v32; // r12
  __int64 v33; // r15
  __int64 v34; // r13
  RBX::Reflection::ClassDescriptor *v35; // rax
  __int64 v36; // rbx
  RBX::Reflection::ClassDescriptor *v37; // rax
  __int64 v38; // rbx
  RBX::Reflection::ClassDescriptor *v39; // rax
  RBX::primitive_t v40; // r14d
  __int64 v41; // rbx
  RBX::Reflection::ClassDescriptor *v42; // rax
  __int64 v43; // rax
  _DWORD *v44; // rcx
  RBX::CSG *p_csg; // rbp
  float v46; // xmm3_4
  RBX::flags_t v47; // ax
  RBX::flags_t v48; // r9
  RBX::csgref_t v49; // eax
  RBX::csgref_t v50; // eax
  __m128 v51; // xmm0
  RBX::color_t *v52; // rbx
  char *v53; // r14
  char *v54; // r15
  boost::shared_ptr<RBX::PartInstance>::element_type *v55; // rax
  boost::detail::sp_counted_base *v56; // r12
  RBX::color_t *v57; // rbp
  const RBX::Reflection::ClassDescriptor *v58; // rbx
  RBX::Reflection::ClassDescriptor *v59; // rax
  int v60; // eax
  char v61; // r13
  RBX::csgref_t v62; // eax
  boost::detail::sp_counted_base *v63; // rbp
  int v64; // eax
  _DWORD *v65; // rbp
  volatile signed __int32 *v66; // rbx
  char *v67; // rbx
  char *v68; // r14
  boost::shared_ptr<RBX::PartInstance>::element_type *v69; // rax
  boost::detail::sp_counted_base *v70; // r15
  int v71; // r13d
  const RBX::Reflection::ClassDescriptor *v72; // rbp
  RBX::Reflection::ClassDescriptor *v73; // rax
  int v74; // eax
  RBX::csgref_t v75; // eax
  boost::detail::sp_counted_base *v76; // rbp
  char *v77; // rbp
  volatile signed __int32 *v78; // rbx
  char *v79; // rdi
  RBX::csgref_t v81; // eax
  int v82; // eax
  RBX::csgfloat_t *b; // [rsp+40h] [rbp-188h]
  RBX::csgfloat_t *ba; // [rsp+40h] [rbp-188h]
  RBX::csgref_t bb; // [rsp+40h] [rbp-188h]
  boost::detail::sp_counted_base *v86; // [rsp+48h] [rbp-180h]
  boost::detail::sp_counted_base *v87; // [rsp+48h] [rbp-180h]
  RBX::csgref_t tool; // [rsp+50h] [rbp-178h]
  _BYTE v89[4]; // [rsp+54h] [rbp-174h] BYREF
  RBX::PartInstance *v90; // [rsp+58h] [rbp-170h]
  volatile signed __int32 *v91; // [rsp+60h] [rbp-168h]
  RBX::CSGOperations2 *v92; // [rsp+68h] [rbp-160h]
  boost::shared_ptr<RBX::PartInstance> v93; // [rsp+70h] [rbp-158h] BYREF
  RBX::csgref_t body; // [rsp+84h] [rbp-144h] BYREF
  RBX::csgref_t *v95; // [rsp+88h] [rbp-140h]
  RBX::color_t *v96; // [rsp+90h] [rbp-138h]
  int v97; // [rsp+9Ch] [rbp-12Ch]
  G3D::Matrix4 c0; // [rsp+A0h] [rbp-128h] BYREF
  RBX::csgfloat_t res; // [rsp+E0h] [rbp-E8h] BYREF
  float v100; // [rsp+E4h] [rbp-E4h]
  float v101; // [rsp+E8h] [rbp-E0h]
  float v102; // [rsp+ECh] [rbp-DCh]
  float v103; // [rsp+F0h] [rbp-D8h]
  float v104; // [rsp+F4h] [rbp-D4h]
  float v105; // [rsp+F8h] [rbp-D0h]
  float v106; // [rsp+FCh] [rbp-CCh]
  float v107; // [rsp+100h] [rbp-C8h]
  float v108; // [rsp+104h] [rbp-C4h]
  float v109; // [rsp+108h] [rbp-C0h]
  float v110; // [rsp+10Ch] [rbp-BCh]
  float v111; // [rsp+110h] [rbp-B8h]
  float v112; // [rsp+114h] [rbp-B4h]
  float v113; // [rsp+118h] [rbp-B0h]
  float v114; // [rsp+11Ch] [rbp-ACh]
  RBX::CSG *csg; // [rsp+128h] [rbp-A0h]
  RBX::csgfloat_t toboxmap[2]; // [rsp+130h] [rbp-98h] BYREF
  char *v117; // [rsp+138h] [rbp-90h]
  boost::shared_ptr<RBX::Instance> v118; // [rsp+178h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> v119; // [rsp+188h] [rbp-40h] BYREF
  RBX::Color3 Color3; // 0:kr00_12.12
  RBX::Color3 v121; // 0:kr14_12.12

  v92 = this;
  px = inst->px;
  if ( !inst->px )
  {
    v14 = 0;
LABEL_13:
    pi = 0;
    goto LABEL_14;
  }
  v10 = parentTm;
  v11 = restree;
  v12 = inst;
  v96 = parentColor;
  descriptor = px->descriptor;
  v14 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  restree = (RBX::csgref_t *)*((unsigned __int16 *)DescriptorPtr + 363);
  parentTm = (RBX::csgfloat_t *)(*((unsigned __int16 *)descriptor + 363) - (unsigned int)restree);
  if ( (unsigned int)parentTm > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
LABEL_11:
    if ( !inst->px )
      goto LABEL_13;
    v19 = inst->px->descriptor;
    v20 = Class_getDescriptorPtr(0);
    restree = (RBX::csgref_t *)*((unsigned __int16 *)v20 + 363);
    parentTm = (RBX::csgfloat_t *)(*((unsigned __int16 *)v19 + 363) - (unsigned int)restree);
    if ( (unsigned int)parentTm > *((unsigned __int16 *)v20 + 364) )
      goto LABEL_13;
    v90 = inst->px;
    pi = inst->pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v22 = v90;
    if ( !v90 )
    {
LABEL_14:
      v18 = -17;
      if ( byte_2AB79D0 )
      {
        inst = (boost::shared_ptr<RBX::PartInstance> *)"csgTreeForInstance: instance is not a union, negate or partInstance.";
        FLog::FastLogFormatted(
          byte_2AB79D0,
          "csgTreeForInstance: instance is not a union, negate or partInstance.",
          restree,
          parentTm,
          parentColor,
          parentNegate);
      }
      if ( !pi )
        goto LABEL_150;
LABEL_17:
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::PartInstance> *, RBX::csgref_t *, RBX::csgfloat_t *, RBX::color_t *, bool))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          inst,
          restree,
          parentTm,
          parentColor,
          parentNegate);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      goto LABEL_150;
    }
    ++v92->operationPartCount;
    v87 = v14;
    ba = (RBX::csgfloat_t *)pi;
    Color3 = RBX::PartInstance::getColor3(v22);
    v6.m128_i32[0] = LODWORD(Color3.r);
    v6.m128_i32[1] = LODWORD(Color3.g);
    *(float *)&v7 = Color3.b;
    if ( v96 )
    {
      LODWORD(v93.px) = *(_DWORD *)v96;
    }
    else
    {
      v6.m128_u64[0] = _mm_shuffle_ps(v6, v6, 229).m128_u64[0];
      v6.m128_f32[0] = (float)(v6.m128_f32[0] * 255.0) + 0.5;
      v23 = (int)v6.m128_f32[0];
      LOBYTE(v93.px) = (int)(float)((float)(Color3.r * 255.0) + 0.5);
      BYTE1(v93.px) = (int)v6.m128_f32[0];
      *(float *)&v7 = (float)(Color3.b * 255.0) + 0.5;
      BYTE2(v93.px) = (int)*(float *)&v7;
      BYTE3(v93.px) = -1;
    }
    v118.px = v22;
    v118.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    inst = (boost::shared_ptr<RBX::PartInstance> *)&v118;
    instanceTransform(&c0, (boost::shared_ptr<RBX::Instance>)__PAIR128__(parentNegate, &v118), v23);
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))pi->_vptr$sp_counted_base + 2))(
          pi,
          *(double *)v6.m128_u64,
          v7);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v95 = v11;
    RBX::create4x4(
      &res,
      c0.elt[0][0],
      c0.elt[0][1],
      c0.elt[0][2],
      c0.elt[0][3],
      c0.elt[1][0],
      c0.elt[1][1],
      c0.elt[1][2],
      c0.elt[1][3],
      c0.elt[2][0],
      c0.elt[2][1],
      c0.elt[2][2],
      c0.elt[2][3],
      c0.elt[3][0],
      c0.elt[3][1],
      c0.elt[3][2],
      c0.elt[3][3]);
    if ( v10 )
    {
      inst = (boost::shared_ptr<RBX::PartInstance> *)&res;
      RBX::multiply4x4(&res, &res, v10);
    }
    cookie = v22->cookie;
    v22->cookie = cookie | 4;
    v28 = (__int64 *)v22->children.object.px;
    if ( !v28 )
      goto LABEL_52;
    v29 = *v28;
    if ( v28[1] == *v28 )
      goto LABEL_52;
    LODWORD(v96) = cookie;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    do
    {
      v33 = *(_QWORD *)(v29 + v30);
      v34 = *(_QWORD *)(v33 + 24);
      v35 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v34 + 726) - (unsigned int)*((unsigned __int16 *)v35 + 363) > *((unsigned __int16 *)v35
                                                                                               + 364) )
        v33 = 0;
      if ( v33 )
        v32 = v33;
      ++v31;
      v29 = *v28;
      v30 += 16;
    }
    while ( v31 < (v28[1] - *v28) >> 4 );
    v22 = v90;
    cookie = (unsigned int)v96;
    if ( v32 )
    {
      v36 = *(_QWORD *)(v32 + 24);
      v37 = Class_getDescriptorPtr(0);
      restree = (RBX::csgref_t *)*((unsigned __int16 *)v37 + 363);
      if ( *(unsigned __int16 *)(v36 + 726) - (unsigned int)restree > *((unsigned __int16 *)v37 + 364) )
      {
        v38 = *(_QWORD *)(v32 + 24);
        v39 = Class_getDescriptorPtr(0);
        v40 = RBX::primitive_t::CSG_BLOCK_PART;
        if ( *(unsigned __int16 *)(v38 + 726) - (unsigned int)*((unsigned __int16 *)v39 + 363) > *((unsigned __int16 *)v39
                                                                                                 + 364) )
        {
          v41 = *(_QWORD *)(v32 + 24);
          v42 = Class_getDescriptorPtr(0);
          restree = (RBX::csgref_t *)*((unsigned __int16 *)v42 + 363);
          parentTm = (RBX::csgfloat_t *)(*(unsigned __int16 *)(v41 + 726) - (unsigned int)restree);
          v40 = RBX::primitive_t::CSG_CYLINDER_PART;
          if ( (unsigned int)parentTm > *((unsigned __int16 *)v42 + 364) )
            goto LABEL_161;
        }
        goto LABEL_58;
      }
      parentTm = (RBX::csgfloat_t *)(unsigned int)(*(_DWORD *)(v32 + 224) - 2);
      if ( (unsigned int)parentTm >= 5 || (v82 = 23, !_bittest(&v82, (unsigned int)parentTm)) )
      {
LABEL_161:
        v18 = -17;
        if ( byte_2AB79D8 )
        {
          inst = (boost::shared_ptr<RBX::PartInstance> *)"CSGOperations: evaluateInstanceTree: specialShape: unknown type";
          FLog::FastLogFormatted(byte_2AB79D8, "CSGOperations: evaluateInstanceTree: specialShape: unknown type");
        }
        goto LABEL_163;
      }
      v43 = (int)parentTm;
      v44 = &unk_5881D0;
    }
    else
    {
LABEL_52:
      if ( byte_2AB79D8 )
      {
        inst = (boost::shared_ptr<RBX::PartInstance> *)"CSGOperations: evaluateInstanceTree: plain PartInstance";
        FLog::FastLogFormatted(byte_2AB79D8, "CSGOperations: evaluateInstanceTree: plain PartInstance");
      }
      LODWORD(v43) = (*((__int64 (__fastcall **)(RBX::PartInstance *))v22->_vptr$EventSource + 42))(v22);
      v18 = -17;
      if ( (unsigned int)v43 >= 0xA
        || (parentTm = (RBX::csgfloat_t *)(&inputbuff + 503), !_bittest((const int *)&parentTm, v43)) )
      {
LABEL_163:
        v14 = v87;
        pi = (boost::detail::sp_counted_base *)ba;
        if ( !ba )
          goto LABEL_150;
        goto LABEL_17;
      }
      v43 = (int)v43;
      v44 = &unk_5881F0;
    }
    v40 = v44[v43];
LABEL_58:
    v22->cookie = cookie;
    if ( byte_2AB79D8 )
    {
      FLog::FastLogFormatted(byte_2AB79D8, "CSGOperations: primitive transformation matrix:");
      if ( byte_2AB79D8 )
      {
        FLog::FastLogFormatted(byte_2AB79D8, "CSGOperations: %+e %+e %+e %+e", res, v100, v101, v102);
        if ( byte_2AB79D8 )
        {
          FLog::FastLogFormatted(byte_2AB79D8, "CSGOperations: %+e %+e %+e %+e", v103, v104, v105, v106);
          if ( byte_2AB79D8 )
          {
            FLog::FastLogFormatted(byte_2AB79D8, "CSGOperations: %+e %+e %+e %+e", v107, v108, v109, v110);
            if ( byte_2AB79D8 )
              FLog::FastLogFormatted(byte_2AB79D8, "CSGOperations: %+e %+e %+e %+e", v111, v112, v113, v114);
          }
        }
      }
    }
    p_csg = &v92->csg;
    inst = (boost::shared_ptr<RBX::PartInstance> *)&res;
    v18 = -23;
    if ( RBX::transformInBounds(&v92->csg, &res) )
    {
      v46 = (float)(v109 * v109) + (float)((float)(v105 * v105) + (float)(v101 * v101));
      RBX::scale4x4(
        toboxmap,
        fsqrt((float)(v107 * v107) + (float)((float)(v103 * v103) + (float)(res * res))),
        fsqrt((float)(v108 * v108) + (float)((float)(v104 * v104) + (float)(v100 * v100))),
        fsqrt(v46),
        v46);
      v47 = RBX::primitiveCurvature(p_csg, v40);
      v48 = (*(_DWORD *)&v92->csg.seqno + 16) & 0x3FF0;
      v92->csg.seqno = v48;
      v49 = (unsigned int)RBX::attributeAlloc(p_csg, v40, (const RBX::color_t *)&v93, 1u, v47, v48, &res, toboxmap);
      inst = (boost::shared_ptr<RBX::PartInstance> *)(unsigned int)v49;
      v50 = RBX::csgAlloc(p_csg, v49, (RBX::csgref_t)-1, RBX::operation_t::CSG_PRIMITIVE);
      *v95 = v50;
      parentTm = 0;
      v18 = -22;
      if ( v50 != -1 )
        v18 = 0;
    }
    goto LABEL_163;
  }
  b = v10;
  v16 = inst->px;
  v14 = inst->pn.pi_;
  if ( v14 )
    _InterlockedAdd(&v14->use_count_, 1u);
  if ( !v16 )
  {
    v10 = b;
    goto LABEL_11;
  }
  v95 = v11;
  v86 = v14;
  inst = (boost::shared_ptr<RBX::PartInstance> *)v16;
  RBX::CSGOperations2::decodeChildren2(
    (RBX::CSGOperations2 *)toboxmap,
    (RBX::PartOperation *)v16,
    (RBX::Instance *)v92->mDatamodel);
  v17 = *(char **)toboxmap;
  if ( v117 == *(char **)toboxmap )
  {
    v18 = -25;
    if ( *(_QWORD *)toboxmap )
      goto LABEL_140;
    goto LABEL_149;
  }
  if ( v12->px )
  {
    v24 = v12->px->descriptor;
    v25 = Class_getDescriptorPtr(0);
    LODWORD(parentTm) = *((unsigned __int16 *)v24 + 363) - *((unsigned __int16 *)v25 + 363);
    LODWORD(v25) = *((unsigned __int16 *)v25 + 364);
    v90 = 0;
    v26 = 0;
    if ( (unsigned int)parentTm <= (unsigned int)v25 )
    {
      v90 = v12->px;
      v26 = v12->pn.pi_;
      if ( v26 )
        _InterlockedAdd(&v26->use_count_, 1u);
      else
        v26 = 0;
    }
  }
  else
  {
    v90 = 0;
    v26 = 0;
  }
  v119.px = v16;
  v119.pn.pi_ = v14;
  if ( v14 )
    _InterlockedAdd(&v14->use_count_, 1u);
  inst = (boost::shared_ptr<RBX::PartInstance> *)&v119;
  v91 = (volatile signed __int32 *)v26;
  instanceTransform(
    &c0,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(parentNegate & (unsigned __int8)(v90 == 0), &v119),
    (bool)parentTm);
  if ( v14 )
  {
    if ( !_InterlockedSub(&v14->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    }
  }
  v51 = (__m128)LODWORD(c0.elt[0][0]);
  RBX::create4x4(
    &res,
    c0.elt[0][0],
    c0.elt[0][1],
    c0.elt[0][2],
    c0.elt[0][3],
    c0.elt[1][0],
    c0.elt[1][1],
    c0.elt[1][2],
    c0.elt[1][3],
    c0.elt[2][0],
    c0.elt[2][1],
    c0.elt[2][2],
    c0.elt[2][3],
    c0.elt[3][0],
    c0.elt[3][1],
    c0.elt[3][2],
    c0.elt[3][3]);
  restree = (RBX::csgref_t *)b;
  if ( b )
  {
    inst = (boost::shared_ptr<RBX::PartInstance> *)&res;
    RBX::multiply4x4(&res, &res, b);
  }
  v52 = v96;
  if ( !v96 )
  {
    if ( LOBYTE(v16[1]._vptr$Selectable) )
    {
      v121 = RBX::PartInstance::getColor3(v16);
      v51.m128_i32[0] = LODWORD(v121.r);
      v51.m128_i32[1] = LODWORD(v121.g);
      v89[0] = (int)(float)((float)(v121.r * 255.0) + 0.5);
      v52 = v89;
      v89[1] = (int)(float)((float)(_mm_shuffle_ps(v51, v51, 229).m128_f32[0] * 255.0) + 0.5);
      v89[2] = (int)(float)((float)(v121.b * 255.0) + 0.5);
      v89[3] = -1;
    }
    else
    {
      v52 = 0;
    }
  }
  v53 = *(char **)toboxmap;
  v54 = v117;
  if ( *(char **)toboxmap == v117 )
  {
    v64 = -1;
LABEL_105:
    v65 = v95;
LABEL_133:
    *v65 = v64;
LABEL_134:
    v18 = 0;
    goto LABEL_135;
  }
  csg = &v92->csg;
  bb = -1;
  do
  {
    v55 = *(boost::shared_ptr<RBX::PartInstance>::element_type **)v53;
    v93.px = *(boost::shared_ptr<RBX::PartInstance>::element_type **)v53;
    v56 = (boost::detail::sp_counted_base *)*((_QWORD *)v53 + 1);
    v93.pn.pi_ = v56;
    if ( v56 )
      _InterlockedAdd(&v56->use_count_, 1u);
    if ( v55
      && (v57 = v52,
          v58 = v55->descriptor,
          v59 = Class_getDescriptorPtr(0),
          restree = (RBX::csgref_t *)*((unsigned __int16 *)v59 + 363),
          parentTm = (RBX::csgfloat_t *)(*((unsigned __int16 *)v58 + 363) - (unsigned int)restree),
          v52 = v57,
          (unsigned int)parentTm <= *((unsigned __int16 *)v59 + 364)) )
    {
      v61 = 1;
      if ( v56 )
      {
        _InterlockedAdd(&v56->use_count_, 1u);
        if ( !_InterlockedSub(&v56->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v56->_vptr$sp_counted_base + 2))(v56);
          if ( !_InterlockedSub(&v56->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v56->_vptr$sp_counted_base + 3))(v56);
        }
      }
    }
    else
    {
      inst = &v93;
      v60 = RBX::CSGOperations2::csgTreeForInstance(v92, &v93, &body, &res, v52, v90 != 0);
      if ( !v60 )
      {
        v62 = body;
        restree = (RBX::csgref_t *)(unsigned int)bb;
        if ( bb == -1
          || (inst = (boost::shared_ptr<RBX::PartInstance> *)(unsigned int)body,
              v62 = RBX::csgAlloc(csg, body, bb, RBX::operation_t::CSG_UNION),
              v62 != -1) )
        {
          v61 = 1;
          bb = v62;
          goto LABEL_96;
        }
        v60 = -22;
        bb = -1;
      }
      v61 = 0;
      v97 = v60;
    }
LABEL_96:
    v63 = v93.pn.pi_;
    if ( v93.pn.pi_ )
    {
      if ( !_InterlockedSub(&v93.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 2))(v63);
        if ( !_InterlockedSub(&v63->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 3))(v63);
      }
    }
    if ( !v61 )
    {
      v66 = v91;
      v18 = v97;
      if ( v91 )
        goto LABEL_136;
      goto LABEL_139;
    }
    v53 += 16;
  }
  while ( v53 != v54 );
  v96 = v52;
  v67 = *(char **)toboxmap;
  v65 = v95;
  if ( *(char **)toboxmap == v117 )
  {
    v64 = bb;
    goto LABEL_133;
  }
  v68 = v117;
  tool = -1;
  v18 = v97;
  while ( 2 )
  {
    v69 = *(boost::shared_ptr<RBX::PartInstance>::element_type **)v67;
    v93.px = *(boost::shared_ptr<RBX::PartInstance>::element_type **)v67;
    v70 = (boost::detail::sp_counted_base *)*((_QWORD *)v67 + 1);
    v93.pn.pi_ = v70;
    if ( v70 )
      _InterlockedAdd(&v70->use_count_, 1u);
    v71 = 0;
    if ( v69 )
    {
      v72 = v69->descriptor;
      v73 = Class_getDescriptorPtr(0);
      restree = (RBX::csgref_t *)*((unsigned __int16 *)v73 + 363);
      parentTm = (RBX::csgfloat_t *)(*((unsigned __int16 *)v72 + 363) - (unsigned int)restree);
      if ( (unsigned int)parentTm <= *((unsigned __int16 *)v73 + 364) )
      {
        if ( v70 )
          _InterlockedAdd(&v70->use_count_, 1u);
        inst = &v93;
        v74 = RBX::CSGOperations2::csgTreeForInstance(v92, &v93, &body, &res, v96, v90 != 0);
        if ( v74 )
        {
LABEL_117:
          v71 = 1;
          v18 = v74;
          if ( v70 )
            goto LABEL_118;
        }
        else
        {
          v75 = body;
          restree = (RBX::csgref_t *)(unsigned int)tool;
          if ( tool != -1 )
          {
            inst = (boost::shared_ptr<RBX::PartInstance> *)(unsigned int)body;
            v75 = RBX::csgAlloc(csg, body, tool, RBX::operation_t::CSG_UNION);
            if ( v75 == -1 )
            {
              v74 = -22;
              tool = -1;
              goto LABEL_117;
            }
          }
          v71 = 0;
          tool = v75;
          if ( v70 )
          {
LABEL_118:
            if ( !_InterlockedSub(&v70->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v70->_vptr$sp_counted_base + 2))(v70);
              if ( !_InterlockedSub(&v70->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v70->_vptr$sp_counted_base + 3))(v70);
            }
          }
        }
      }
    }
    v76 = v93.pn.pi_;
    if ( v93.pn.pi_ )
    {
      if ( !_InterlockedSub(&v93.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v76->_vptr$sp_counted_base + 2))(v76);
        if ( !_InterlockedSub(&v76->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v76->_vptr$sp_counted_base + 3))(v76);
      }
    }
    if ( v71 )
      goto LABEL_135;
    v67 += 16;
    if ( v67 != v68 )
      continue;
    break;
  }
  restree = (RBX::csgref_t *)(unsigned int)tool;
  if ( tool == -1 )
  {
    v64 = bb;
    goto LABEL_105;
  }
  inst = (boost::shared_ptr<RBX::PartInstance> *)(unsigned int)bb;
  v65 = v95;
  if ( bb == -1 )
  {
    v64 = tool;
    goto LABEL_133;
  }
  v81 = RBX::csgAlloc(csg, bb, tool, RBX::operation_t::CSG_SUBTRACT);
  *v65 = v81;
  if ( v81 != -1 )
    goto LABEL_134;
  v18 = -22;
LABEL_135:
  v66 = v91;
  if ( v91 )
  {
LABEL_136:
    if ( !_InterlockedSub(v66 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 16LL))(v66);
      if ( !_InterlockedSub(v66 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
    }
  }
LABEL_139:
  v17 = *(char **)toboxmap;
  if ( *(_QWORD *)toboxmap )
  {
LABEL_140:
    v77 = v117;
    if ( v117 == v17 )
    {
      v79 = v17;
    }
    else
    {
      do
      {
        v78 = (volatile signed __int32 *)*((_QWORD *)v77 - 1);
        if ( v78 )
        {
          if ( !_InterlockedSub(v78 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 16LL))(v78);
            if ( !_InterlockedSub(v78 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
          }
        }
        v77 -= 16;
      }
      while ( v17 != v77 );
      v79 = *(char **)toboxmap;
    }
    v117 = v17;
    operator delete(v79);
  }
LABEL_149:
  v14 = v86;
LABEL_150:
  if ( v14 )
  {
    if ( !_InterlockedSub(&v14->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::PartInstance> *, RBX::csgref_t *, RBX::csgfloat_t *, RBX::color_t *, bool))v14->_vptr$sp_counted_base
       + 2))(
        v14,
        inst,
        restree,
        parentTm,
        parentColor,
        parentNegate);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    }
  }
  return v18;
}


// Address: 0x1f52130 | Name: _ZL17instanceTransformN5boost10shared_ptrIN3RBX8InstanceEEEb
G3D::Matrix4 *__fastcall instanceTransform(
        G3D::Matrix4 *__return_ptr retstr,
        boost::shared_ptr<RBX::Instance> inst,
        __int64 ignoreRotation,
        __m128 a4,
        __m128 a5)
{
  float v5; // xmm8_4
  char pi; // r15
  G3D::Matrix4 *v7; // rbp
  int (**v8)(void); // rax
  int (*v9)(void); // rbp
  int v10; // r12d
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *px; // r14
  int (**v13)(void); // rbp
  const RBX::CoordinateFrame *v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __m128 v17; // xmm3
  __m128 v18; // xmm6
  __m128 v19; // xmm1
  __m128 v20; // xmm4
  __m128 v21; // xmm0
  __m128 v22; // xmm0
  __m128 v23; // xmm2
  __m128 v24; // xmm4
  __m128 v25; // xmm1
  __m128 v26; // rt1
  __m128 v27; // xmm0
  __m128 v28; // xmm0
  __m128 v29; // xmm1
  __m128 v30; // xmm5
  __m128 v31; // xmm2
  __m128 v32; // xmm3
  __m128 v33; // xmm0
  __int64 v34; // rbp
  RBX::Reflection::ClassDescriptor *v35; // rax
  const G3D::Matrix4 *v36; // rax
  __int128 v37; // xmm1
  __int128 v38; // xmm2
  __int128 v39; // xmm3
  const RBX::PartInstance *v41; // r12
  volatile signed __int32 *v42; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  float v46; // xmm0_4
  unsigned int cookie; // ecx
  __int64 *v48; // r15
  __int64 v49; // rax
  __int64 v50; // rbp
  unsigned __int64 v51; // r12
  __int64 v52; // rbx
  __int64 v53; // r14
  __int64 v54; // r13
  RBX::Reflection::ClassDescriptor *v55; // rax
  unsigned __int64 v56; // r15
  float v57; // xmm2_4
  float v58; // xmm1_4
  float v59; // xmm0_4
  __m128 v60; // xmm1
  __int64 v61; // rbp
  RBX::Reflection::ClassDescriptor *v62; // rax
  __int64 v63; // rbp
  RBX::Reflection::ClassDescriptor *v64; // rax
  unsigned int v65; // ecx
  int v66; // eax
  float *p_z; // rcx
  __m128 x_low; // xmm3
  __m128 v69; // xmm1
  __m128 v70; // xmm0
  float v71; // xmm0_4
  __m128 y_low; // xmm4
  __m128 v73; // xmm1
  __m128 v74; // xmm0
  float v75; // xmm0_4
  __int128 z_low; // xmm3
  __m128 v77; // xmm1
  __m128 v78; // xmm0
  float v79; // xmm0_4
  RBX::Vector3 v80; // [rsp+40h] [rbp-178h] BYREF
  __m128 r2c1; // [rsp+50h] [rbp-168h]
  __m128 v82; // [rsp+60h] [rbp-158h]
  G3D::Matrix4 *v83[2]; // [rsp+70h] [rbp-148h]
  G3D::CoordinateFrame v84; // [rsp+80h] [rbp-138h] BYREF
  float v85; // [rsp+B8h] [rbp-100h]
  unsigned int v86; // [rsp+BCh] [rbp-FCh]
  __m128 r3c3; // [rsp+C0h] [rbp-F8h]
  _BYTE v88[12]; // [rsp+D0h] [rbp-E8h]
  __m128 v89; // [rsp+E0h] [rbp-D8h]
  __m128 v90; // [rsp+F0h] [rbp-C8h]
  G3D::Matrix4 v91; // [rsp+108h] [rbp-B0h] BYREF
  G3D::Matrix4 other; // [rsp+148h] [rbp-70h] BYREF
  RBX::Vector3 SizeDifference; // 0:kr00_12.12

  pi = (char)inst.pn.pi_;
  v7 = retstr;
  if ( byte_2AB79D8 && LOBYTE(inst.pn.pi_) )
    FLog::FastLogFormatted(
      byte_2AB79D8,
      "instanceTransform: partOperation scale: ignoring rotation\n",
      inst.pn.pi_,
      ignoreRotation);
  v8 = inst.px->_vptr$EventSource;
  if ( !inst.px->_vptr$EventSource )
    goto LABEL_29;
  v83[0] = retstr;
  v9 = v8[3];
  v10 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  px = 0;
  if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_82;
  v13 = inst.px->_vptr$EventSource;
  px = (volatile signed __int32 *)inst.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  if ( !v13 )
  {
LABEL_82:
    if ( !inst.px->_vptr$EventSource
      || (v34 = *((_QWORD *)inst.px->_vptr$EventSource + 3),
          v10 = 0,
          v35 = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v34 + 726) - (unsigned int)*((unsigned __int16 *)v35 + 363) > *((unsigned __int16 *)v35
                                                                                              + 364)) )
    {
      v7 = v83[0];
      if ( !px )
        goto LABEL_28;
      goto LABEL_22;
    }
    v41 = (const RBX::PartInstance *)inst.px->_vptr$EventSource;
    v42 = (volatile signed __int32 *)inst.px->weak_this_.px;
    v7 = v83[0];
    if ( v42 )
      _InterlockedAdd(v42 + 2, 1u);
    if ( !v41 )
    {
      v10 = 0;
      if ( !v42 )
        goto LABEL_76;
      goto LABEL_39;
    }
    v82.m128_u64[0] = (unsigned __int64)v42;
    v80 = *RBX::PartInstance::getPartSizeXml(v41);
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v41);
    v44 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    v45 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    *(_OWORD *)&v84.rotation.elt[2][2] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(_OWORD *)&v84.rotation.elt[1][1] = v45;
    *(_OWORD *)&v84.rotation.elt[0][0] = v44;
    if ( pi )
    {
      v84.rotation.elt[2][2] = 1.0;
      *(_OWORD *)&v84.rotation.elt[1][1] = xmmword_58DFA0;
      *(_OWORD *)&v84.rotation.elt[0][0] = xmmword_58DF90;
    }
    if ( (*((unsigned int (__fastcall **)(const RBX::PartInstance *))v41->_vptr$EventSource + 42))(v41) == 2 )
    {
      v46 = fminf(v80.y, v80.z);
    }
    else
    {
      if ( (*((unsigned int (__fastcall **)(const RBX::PartInstance *))v41->_vptr$EventSource + 42))(v41) )
      {
LABEL_45:
        cookie = v41->cookie;
        v41->cookie = cookie | 4;
        v48 = (__int64 *)v41->children.object.px;
        if ( v48 )
        {
          v49 = *v48;
          if ( v48[1] != *v48 )
          {
            v86 = cookie;
            r3c3.m128_u64[0] = (unsigned __int64)v41;
            r2c1.m128_u64[0] = (unsigned __int64)px;
            v50 = 0;
            v51 = 0;
            v52 = 0;
            do
            {
              v53 = *(_QWORD *)(v49 + v50);
              v54 = *(_QWORD *)(v53 + 24);
              v55 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v54 + 726) - (unsigned int)*((unsigned __int16 *)v55 + 363) > *((unsigned __int16 *)v55 + 364) )
                v53 = 0;
              if ( v53 )
                v52 = v53;
              ++v51;
              v49 = *v48;
              v50 += 16;
            }
            while ( v51 < (v48[1] - *v48) >> 4 );
            px = (volatile signed __int32 *)r2c1.m128_u64[0];
            v7 = v83[0];
            v56 = r3c3.m128_u64[0];
            if ( v52 )
            {
              v57 = *(float *)(v52 + 152);
              v58 = *(float *)(v52 + 156);
              v59 = *(float *)(v52 + 160);
              v84.translation.x = (float)((float)(v84.rotation.elt[0][2] * v59)
                                        + (float)((float)(v84.rotation.elt[0][1] * v58)
                                                + (float)(v84.rotation.elt[0][0] * v57)))
                                + v84.translation.x;
              v84.translation.y = (float)((float)(v84.rotation.elt[1][2] * v59)
                                        + (float)((float)(v84.rotation.elt[1][1] * v58)
                                                + (float)(v84.rotation.elt[1][0] * v57)))
                                + v84.translation.y;
              v84.translation.z = (float)((float)(v59 * v84.rotation.elt[2][2])
                                        + (float)((float)(v58 * v84.rotation.elt[2][1])
                                                + (float)(v57 * v84.rotation.elt[2][0])))
                                + v84.translation.z;
              *(_QWORD *)v88 = *(_QWORD *)(v52 + 128);
              *(_DWORD *)&v88[8] = *(_DWORD *)(v52 + 136);
              v85 = *(float *)v88 * v80.x;
              v80.x = *(float *)v88 * v80.x;
              v60 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v80.y, (__m128)*(unsigned __int64 *)&v88[4]);
              LODWORD(v80.y) = v60.m128_i32[0];
              v90 = v60;
              v89 = _mm_shuffle_ps(v60, v60, 229);
              LODWORD(v80.z) = v89.m128_i32[0];
              v61 = *(_QWORD *)(v52 + 24);
              v62 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v61 + 726) - (unsigned int)*((unsigned __int16 *)v62 + 363) <= *((unsigned __int16 *)v62 + 364) )
              {
                p_z = &v80.z;
                LODWORD(v80.x) = v90.m128_i32[0];
                if ( v89.m128_f32[0] > v85 )
                  p_z = &v80.y;
                v80.y = v85;
                v80.y = *p_z;
                v80.z = v80.y;
                G3D::Matrix3::fromEulerAnglesXYZ((G3D::Matrix3 *)&other, 0.0, 0.0, 1.5707964);
                G3D::Matrix3::operator*((G3D::Matrix3 *)&v91, &v84.rotation, (const G3D::Matrix3 *)&other);
                v84.rotation = *(G3D::Matrix3 *)&v91.elt[0][0];
                v7 = v83[0];
              }
              else
              {
                v63 = *(_QWORD *)(v52 + 24);
                v64 = Class_getDescriptorPtr(0);
                v65 = *(unsigned __int16 *)(v63 + 726) - *((unsigned __int16 *)v64 + 363);
                v7 = v83[0];
                if ( v65 <= *((unsigned __int16 *)v64 + 364) )
                {
                  v66 = *(_DWORD *)(v52 + 224);
                  if ( (unsigned int)(v66 - 2) >= 2 && v66 != 6 )
                  {
                    if ( v66 == 4 )
                    {
                      v80.y = fminf(v90.m128_f32[0], v89.m128_f32[0]);
                      v80.z = v80.y;
                    }
                    else if ( byte_2AB79D0 )
                    {
                      FLog::FastLogFormatted(byte_2AB79D0, "instanceTransform: unsupported primitive type");
                    }
                  }
                }
              }
              *(_DWORD *)(v56 + 248) = v86;
            }
          }
        }
        x_low = (__m128)LODWORD(v80.x);
        if ( byte_2AB79D8 )
        {
          *(_OWORD *)v83 = LODWORD(v80.x);
          FLog::FastLogFormatted(byte_2AB79D8, "instanceTransform: partInstance scale: %f %f %f", v80.x, v80.y, v80.z);
          x_low = *(__m128 *)v83;
        }
        v69.m128_i32[0] = 0;
        v70 = _mm_cmplt_ss(x_low, v69);
        LODWORD(v71) = v70.m128_i32[0] & COERCE_UNSIGNED_INT(-x_low.m128_f32[0]) | _mm_andnot_ps(v70, x_low).m128_u32[0];
        v42 = (volatile signed __int32 *)v82.m128_u64[0];
        if ( x_low.m128_f32[0] < 0.0 || v71 < 0.050000001 )
        {
          x_low = (__m128)0x3D4CCCCDu;
          x_low.m128_f32[0] = fmaxf(0.050000001, v71);
        }
        y_low = (__m128)LODWORD(v80.y);
        v73.m128_i32[0] = 0;
        v74 = _mm_cmplt_ss((__m128)LODWORD(v80.y), v73);
        LODWORD(v75) = v74.m128_i32[0] & COERCE_UNSIGNED_INT(-v80.y)
                     | _mm_andnot_ps(v74, (__m128)LODWORD(v80.y)).m128_u32[0];
        if ( v80.y < 0.0 || v75 < 0.050000001 )
        {
          y_low = (__m128)0x3D4CCCCDu;
          y_low.m128_f32[0] = fmaxf(0.050000001, v75);
          LODWORD(v80.y) = y_low.m128_i32[0];
        }
        r2c1 = y_low;
        *(__m128 *)v83 = x_low;
        z_low = LODWORD(v80.z);
        v77.m128_i32[0] = 0;
        v78 = _mm_cmplt_ss((__m128)LODWORD(v80.z), v77);
        LODWORD(v79) = v78.m128_i32[0] & COERCE_UNSIGNED_INT(-v80.z)
                     | _mm_andnot_ps(v78, (__m128)LODWORD(v80.z)).m128_u32[0];
        if ( v80.z < 0.0 || v79 < 0.050000001 )
        {
          z_low = 0x3D4CCCCDu;
          *(float *)&z_low = fmaxf(0.050000001, v79);
          LODWORD(v80.z) = z_low;
        }
        r3c3 = (__m128)z_low;
        G3D::CoordinateFrame::toMatrix4(&v91, &v84);
        G3D::Matrix4::Matrix4(
          &other,
          0.0,
          0.0,
          0.0,
          0.0,
          r2c1.m128_f32[0],
          0.0,
          0.0,
          v5,
          0.0,
          0.0,
          r3c3.m128_f32[0],
          0.0,
          0.0,
          0.0,
          0.0,
          1.0);
        G3D::Matrix4::operator*(v7, &v91, &other);
        v10 = 1;
        if ( !v42 )
        {
LABEL_76:
          if ( !px )
            goto LABEL_28;
          goto LABEL_22;
        }
LABEL_39:
        if ( !_InterlockedSub(v42 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
          if ( !_InterlockedSub(v42 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
        }
        goto LABEL_76;
      }
      v46 = fminf(fminf(v80.x, v80.y), v80.z);
      v80.x = v46;
    }
    v80.y = v46;
    v80.z = v46;
    goto LABEL_45;
  }
  SizeDifference = RBX::PartOperation::getSizeDifference((RBX::PartOperation *)v13);
  a4.m128_i32[0] = LODWORD(SizeDifference.x);
  a4.m128_i32[1] = LODWORD(SizeDifference.y);
  a5.m128_i32[0] = LODWORD(SizeDifference.z);
  r2c1 = a5;
  r3c3 = a4;
  v82 = a4;
  if ( byte_2AB79D8 )
    FLog::FastLogFormatted(
      byte_2AB79D8,
      "instanceTransform: partOperation scale: %f %f %f",
      v82.m128_f32[0],
      _mm_shuffle_ps(a4, a4, 229).m128_f32[0],
      r2c1.m128_f32[0]);
  v14 = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)v13);
  v15 = *(_OWORD *)&v14->rotation.elt[0][0];
  v16 = *(_OWORD *)&v14->rotation.elt[1][1];
  *(_OWORD *)&v84.rotation.elt[2][2] = *(_OWORD *)&v14->rotation.elt[2][2];
  *(_OWORD *)&v84.rotation.elt[1][1] = v16;
  *(_OWORD *)&v84.rotation.elt[0][0] = v15;
  v7 = v83[0];
  v17 = r3c3;
  if ( pi )
  {
    v84.rotation.elt[2][2] = 1.0;
    *(_OWORD *)&v84.rotation.elt[1][1] = xmmword_58DFA0;
    *(_OWORD *)&v84.rotation.elt[0][0] = xmmword_58DF90;
  }
  v18.m128_i32[0] = 0;
  v19 = _mm_cmplt_ss(v82, (__m128)0LL);
  v19.m128_i32[0] = _mm_andnot_ps(v19, v82).m128_u32[0] | COERCE_UNSIGNED_INT(-r3c3.m128_f32[0]) & v19.m128_i32[0];
  v20 = (__m128)0x3D4CCCCDu;
  v17.m128_f32[0] = fmaxf(0.050000001, v19.m128_f32[0]);
  v21 = v17;
  if ( v19.m128_f32[0] >= 0.050000001 )
    v21 = v82;
  if ( v82.m128_f32[0] >= 0.0 )
    v17 = v21;
  v22 = _mm_shuffle_ps(v17, v17, 229);
  v23 = _mm_cmplt_ss(v22, v18);
  v23.m128_i32[0] = _mm_andnot_ps(v23, v22).m128_u32[0] | COERCE_UNSIGNED_INT(-v22.m128_f32[0]) & v23.m128_i32[0];
  v20.m128_f32[0] = fmaxf(0.050000001, v23.m128_f32[0]);
  v24 = _mm_shuffle_ps(_mm_shuffle_ps(v20, v17, 0), v17, 226);
  v25 = v24;
  if ( v23.m128_f32[0] >= 0.050000001 )
    v25 = v17;
  if ( v22.m128_f32[0] >= 0.0 )
    v24 = v25;
  v82 = v24;
  G3D::CoordinateFrame::toMatrix4(&v91, &v84);
  v26.m128_i32[0] = 0;
  v27 = _mm_cmplt_ss(r2c1, v26);
  v28 = _mm_or_ps(_mm_andnot_ps(v27, r2c1), _mm_and_ps(_mm_xor_ps(*(__m128 *)&stru_3E4970.x, r2c1), v27));
  v29 = (__m128)0x3D4CCCCDu;
  v30.m128_i32[0] = 1028443341;
  v29.m128_f32[0] = fmaxf(0.050000001, v28.m128_f32[0]);
  v31.m128_i32[0] = 0;
  v32 = _mm_cmplt_ss(r2c1, v31);
  v33 = _mm_cmplt_ss(v28, v30);
  G3D::Matrix4::Matrix4(
    &other,
    0.0,
    0.0,
    0.0,
    0.0,
    _mm_shuffle_ps(v82, v82, 229).m128_f32[0],
    0.0,
    0.0,
    v5,
    0.0,
    0.0,
    COERCE_FLOAT(
      _mm_andnot_ps(v32, _mm_or_ps(_mm_andnot_ps(v33, r2c1), _mm_and_ps(v29, v33))).m128_u32[0]
    | v32.m128_i32[0] & v29.m128_i32[0]),
    0.0,
    0.0,
    0.0,
    0.0,
    1.0);
  G3D::Matrix4::operator*(v83[0], &v91, &other);
  v10 = 1;
  if ( px )
  {
LABEL_22:
    if ( !_InterlockedSub(px + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
      if ( !_InterlockedSub(px + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
    }
  }
LABEL_28:
  if ( !v10 )
  {
LABEL_29:
    v36 = G3D::Matrix4::identity();
    v37 = *(_OWORD *)&v36->elt[1][0];
    v38 = *(_OWORD *)&v36->elt[2][0];
    v39 = *(_OWORD *)&v36->elt[3][0];
    *(_OWORD *)&v7->elt[0][0] = *(_OWORD *)&v36->elt[0][0];
    *(_OWORD *)&v7->elt[1][0] = v37;
    *(_OWORD *)&v7->elt[2][0] = v38;
    *(_OWORD *)&v7->elt[3][0] = v39;
  }
  return v7;
}


// Address: 0x1f52c00 | Name: _ZN3RBX14CSGOperations219csgTreeForSelectionENSt3__16vectorIN5boost10shared_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEEPNS_8csgref_tE
__int64 __fastcall RBX::CSGOperations2::csgTreeForSelection(
        RBX::CSGOperations2 *this,
        boost::shared_ptr<RBX::PartInstance> **a2,
        RBX::csgref_t *a3)
{
  boost::shared_ptr<RBX::PartInstance> *v3; // r14
  boost::shared_ptr<RBX::PartInstance> *v4; // rbp
  RBX::csgref_t v5; // r12d
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *pi; // r13
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rax
  int v10; // ebx
  int v11; // eax
  RBX::csgref_t v12; // eax
  boost::shared_ptr<RBX::PartInstance> *v13; // rbp
  boost::shared_ptr<RBX::PartInstance> *v14; // r14
  int v15; // eax
  const RBX::Reflection::ClassDescriptor *v16; // rbx
  RBX::Reflection::ClassDescriptor *v17; // rax
  RBX::csgref_t v18; // ebx
  boost::shared_ptr<RBX::PartInstance>::element_type *v19; // rax
  volatile signed __int32 *v20; // r13
  int v21; // r12d
  RBX::csgref_t v22; // eax
  bool v23; // zf
  RBX::csgref_t v24; // eax
  unsigned int v26; // [rsp+4h] [rbp-54h]
  RBX::csgref_t tool; // [rsp+8h] [rbp-50h]
  RBX::CSG *csg; // [rsp+10h] [rbp-48h]
  RBX::csgref_t v29; // [rsp+18h] [rbp-40h] BYREF
  RBX::csgref_t body; // [rsp+1Ch] [rbp-3Ch] BYREF
  RBX::csgref_t *v31; // [rsp+20h] [rbp-38h]

  v31 = a3;
  v3 = *a2;
  v4 = a2[1];
  if ( *a2 == v4 )
  {
    v5 = -1;
    goto LABEL_48;
  }
  csg = &this->csg;
  v5 = -1;
  while ( 1 )
  {
    if ( v3->px )
    {
      descriptor = v3->px->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      pi = 0;
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = v3->px;
        pi = (volatile signed __int32 *)v3->pn.pi_;
        if ( pi )
          _InterlockedAdd(pi + 2, 1u);
        v10 = 0;
        if ( px )
        {
          if ( !pi )
            goto LABEL_19;
          goto LABEL_9;
        }
      }
    }
    else
    {
      pi = 0;
    }
    v11 = RBX::CSGOperations2::csgTreeForInstance(this, v3, &body, 0, 0, 0);
    if ( v11 )
      goto LABEL_14;
    v12 = body;
    if ( v5 != -1 )
    {
      v12 = RBX::csgAlloc(csg, body, v5, RBX::operation_t::CSG_UNION);
      if ( v12 == -1 )
      {
        v11 = -22;
        v5 = -1;
LABEL_14:
        v10 = 1;
        v26 = v11;
        if ( !pi )
          goto LABEL_19;
        goto LABEL_9;
      }
    }
    v10 = 0;
    v5 = v12;
    if ( !pi )
      goto LABEL_19;
LABEL_9:
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
LABEL_19:
    if ( v10 )
      return v26;
    if ( v4 == ++v3 )
    {
      v13 = *a2;
      v14 = a2[1];
      if ( *a2 == v14 )
        goto LABEL_48;
      tool = -1;
      while ( 1 )
      {
        if ( v13->px )
        {
          v16 = v13->px->descriptor;
          v17 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v16 + 363) - (unsigned int)*((unsigned __int16 *)v17 + 363) <= *((unsigned __int16 *)v17 + 364) )
            break;
        }
LABEL_42:
        if ( v14 == ++v13 )
        {
          if ( tool != -1 )
          {
            if ( v5 != -1 )
            {
              v24 = RBX::csgAlloc(csg, v5, tool, RBX::operation_t::CSG_SUBTRACT);
              *v31 = v24;
              if ( v24 == -1 )
                return (unsigned int)-22;
              return 0;
            }
            v5 = tool;
          }
LABEL_48:
          *v31 = v5;
          return 0;
        }
      }
      v18 = v5;
      v19 = v13->px;
      v20 = (volatile signed __int32 *)v13->pn.pi_;
      if ( v20 )
        _InterlockedAdd(v20 + 2, 1u);
      v21 = 0;
      if ( v19 )
      {
        v15 = RBX::CSGOperations2::csgTreeForInstance(this, v13, &v29, 0, 0, 0);
        if ( v15 )
        {
LABEL_33:
          v21 = 1;
          v26 = v15;
          goto LABEL_34;
        }
        v22 = v29;
        if ( tool != -1 )
        {
          v22 = RBX::csgAlloc(csg, v29, tool, RBX::operation_t::CSG_UNION);
          if ( v22 == -1 )
          {
            v15 = -22;
            tool = -1;
            goto LABEL_33;
          }
        }
        tool = v22;
        if ( !v20 )
        {
LABEL_41:
          v23 = v21 == 0;
          v5 = v18;
          if ( !v23 )
            return v26;
          goto LABEL_42;
        }
      }
      else
      {
LABEL_34:
        if ( !v20 )
          goto LABEL_41;
      }
      if ( !_InterlockedSub(v20 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
        if ( !_InterlockedSub(v20 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      }
      goto LABEL_41;
    }
  }
}


// Address: 0x1f52f90 | Name: _ZN3RBX14CSGOperations229csgTreeForInstanceNonFetchingERKN5boost10shared_ptrINS_8InstanceEEEPNS_8csgref_tEPfPhb
// local variable allocation has failed, the output may be wrong!
int __fastcall RBX::CSGOperations2::csgTreeForInstanceNonFetching(
        RBX::CSGOperations2 *this,
        const boost::shared_ptr<RBX::Instance> *inst,
        RBX::csgref_t *restree,
        RBX::csgfloat_t *parentTm,
        RBX::color_t *parentColor,
        bool parentNegate)
{
  __m128 v6; // xmm0
  __m128 v7; // xmm1
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::color_t *v10; // r15
  RBX::csgref_t *v11; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  boost::detail::sp_counted_base *v13; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v15; // r12
  const RBX::Reflection::ClassDescriptor *v16; // rbx
  RBX::Reflection::ClassDescriptor *v17; // rax
  __int64 v18; // rcx
  __m128 v19; // xmm0
  const RBX::Reflection::ClassDescriptor *v20; // rbp
  RBX::Reflection::ClassDescriptor *v21; // rax
  boost::detail::sp_counted_base *pi; // rbx
  int v23; // ebp
  RBX::PartInstance *v24; // rbp
  __int64 v25; // rcx
  unsigned int cookie; // ebx
  __int64 *v27; // r14
  __int64 v28; // rax
  __int64 v29; // rbx
  unsigned __int64 v30; // r15
  __int64 v31; // rbp
  __int64 v32; // r12
  __int64 v33; // r13
  RBX::Reflection::ClassDescriptor *v34; // rax
  __int64 v35; // r14
  RBX::Reflection::ClassDescriptor *v36; // rax
  __int64 v37; // r14
  RBX::Reflection::ClassDescriptor *v38; // rax
  unsigned int v39; // ecx
  RBX::primitive_t v40; // r14d
  __int64 v41; // rbp
  RBX::Reflection::ClassDescriptor *v42; // rax
  __int64 v43; // rax
  _DWORD *v44; // rcx
  RBX::CSG *p_csg; // rbx
  float v46; // xmm3_4
  RBX::flags_t v47; // ax
  RBX::flags_t v48; // r9
  RBX::csgref_t v49; // eax
  RBX::csgref_t v50; // eax
  __int64 v51; // r14
  const boost::shared_ptr<RBX::Instance> *v52; // rbx
  const boost::shared_ptr<RBX::Instance> *v53; // r12
  RBX::csgref_t v54; // r13d
  const RBX::Reflection::ClassDescriptor *v55; // rbp
  RBX::Reflection::ClassDescriptor *v56; // rax
  RBX::csgref_t v57; // eax
  const boost::shared_ptr<RBX::Instance> *v58; // rbx
  const boost::shared_ptr<RBX::Instance> *v59; // r12
  RBX::csgref_t v60; // r14d
  const RBX::Reflection::ClassDescriptor *v61; // rbp
  RBX::Reflection::ClassDescriptor *v62; // rax
  RBX::csgref_t v63; // eax
  RBX::csgref_t *v64; // rbx
  RBX::csgref_t v65; // eax
  int v66; // eax
  boost::detail::sp_counted_base *v68; // [rsp+40h] [rbp-158h]
  boost::detail::sp_counted_base *v69; // [rsp+40h] [rbp-158h]
  RBX::color_t v70[4]; // [rsp+4Ch] [rbp-14Ch] BYREF
  boost::detail::sp_counted_base *v71; // [rsp+50h] [rbp-148h]
  RBX::csgfloat_t *b; // [rsp+58h] [rbp-140h]
  RBX::csgref_t body; // [rsp+64h] [rbp-134h] BYREF
  RBX::csgref_t *v74; // [rsp+68h] [rbp-130h]
  RBX::PartInstance *v75; // [rsp+70h] [rbp-128h]
  RBX::CSGOperations2 *v76; // [rsp+78h] [rbp-120h]
  G3D::Matrix4 c0; // [rsp+80h] [rbp-118h] BYREF
  RBX::csgfloat_t res; // [rsp+C0h] [rbp-D8h] BYREF
  float v79; // [rsp+C4h] [rbp-D4h]
  float v80; // [rsp+C8h] [rbp-D0h]
  float v81; // [rsp+CCh] [rbp-CCh]
  float v82; // [rsp+D0h] [rbp-C8h]
  float v83; // [rsp+D4h] [rbp-C4h]
  float v84; // [rsp+D8h] [rbp-C0h]
  float v85; // [rsp+DCh] [rbp-BCh]
  float v86; // [rsp+E0h] [rbp-B8h]
  float v87; // [rsp+E4h] [rbp-B4h]
  float v88; // [rsp+E8h] [rbp-B0h]
  float v89; // [rsp+ECh] [rbp-ACh]
  float v90; // [rsp+F0h] [rbp-A8h]
  float v91; // [rsp+F4h] [rbp-A4h]
  float v92; // [rsp+F8h] [rbp-A0h]
  float v93; // [rsp+FCh] [rbp-9Ch]
  boost::shared_ptr<RBX::Instance> v94; // [rsp+100h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::Instance> v95; // [rsp+110h] [rbp-88h] BYREF
  __m128i toboxmap[7]; // [rsp+120h] [rbp-78h] BYREF
  RBX::Color3 v97; // 0:kr00_12.12
  RBX::Color3 Color3; // 0:kr14_12.12

  v76 = this;
  px = inst->px;
  if ( !inst->px )
  {
    v13 = 0;
LABEL_22:
    pi = 0;
    goto LABEL_23;
  }
  v10 = parentColor;
  v11 = restree;
  b = parentTm;
  descriptor = px->descriptor;
  v13 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  restree = (RBX::csgref_t *)*((unsigned __int16 *)DescriptorPtr + 363);
  parentTm = (RBX::csgfloat_t *)(*((unsigned __int16 *)descriptor + 363) - (unsigned int)restree);
  if ( (unsigned int)parentTm > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
LABEL_20:
    if ( !inst->px )
      goto LABEL_22;
    v20 = inst->px->descriptor;
    v21 = Class_getDescriptorPtr(0);
    restree = (RBX::csgref_t *)*((unsigned __int16 *)v21 + 363);
    parentTm = (RBX::csgfloat_t *)(*((unsigned __int16 *)v20 + 363) - (unsigned int)restree);
    if ( (unsigned int)parentTm > *((unsigned __int16 *)v21 + 364) )
      goto LABEL_22;
    v24 = (RBX::PartInstance *)inst->px;
    pi = inst->pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    if ( !v24 )
    {
LABEL_23:
      v23 = -17;
      if ( byte_2AB79D0 )
      {
        inst = (const boost::shared_ptr<RBX::Instance> *)"csgTreeForInstance: instance is not a union, negate or partInstance.";
        FLog::FastLogFormatted(
          byte_2AB79D0,
          "csgTreeForInstance: instance is not a union, negate or partInstance.",
          restree,
          parentTm,
          parentColor,
          parentNegate);
      }
      if ( !pi )
        goto LABEL_109;
      goto LABEL_26;
    }
    ++v76->operationPartCount;
    v71 = pi;
    Color3 = RBX::PartInstance::getColor3(v24);
    v6.m128_i32[0] = LODWORD(Color3.r);
    v6.m128_i32[1] = LODWORD(Color3.g);
    v7.m128_i32[0] = LODWORD(Color3.b);
    if ( v10 )
    {
      *(_DWORD *)v70 = *(_DWORD *)v10;
    }
    else
    {
      v6 = _mm_shuffle_ps(v6, v6, 229);
      v6.m128_f32[0] = (float)(v6.m128_f32[0] * 255.0) + 0.5;
      v25 = (unsigned int)(int)v6.m128_f32[0];
      v70[0] = (int)(float)((float)(Color3.r * 255.0) + 0.5);
      v70[1] = (int)v6.m128_f32[0];
      v7.m128_f32[0] = (float)(Color3.b * 255.0) + 0.5;
      v70[2] = (int)v7.m128_f32[0];
      v70[3] = -1;
    }
    v94.px = v24;
    v94.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    inst = &v94;
    instanceTransform(&c0, (boost::shared_ptr<RBX::Instance>)__PAIR128__(parentNegate, &v94), v25, v6, v7);
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    RBX::create4x4(
      &res,
      c0.elt[0][0],
      c0.elt[0][1],
      c0.elt[0][2],
      c0.elt[0][3],
      c0.elt[1][0],
      c0.elt[1][1],
      c0.elt[1][2],
      c0.elt[1][3],
      c0.elt[2][0],
      c0.elt[2][1],
      c0.elt[2][2],
      c0.elt[2][3],
      c0.elt[3][0],
      c0.elt[3][1],
      c0.elt[3][2],
      c0.elt[3][3]);
    if ( b )
    {
      inst = (const boost::shared_ptr<RBX::Instance> *)&res;
      RBX::multiply4x4(&res, &res, b);
    }
    cookie = v24->cookie;
    v24->cookie = cookie | 4;
    v75 = v24;
    v27 = (__int64 *)v24->children.object.px;
    if ( !v27 )
      goto LABEL_57;
    v28 = *v27;
    if ( v27[1] == *v27 )
      goto LABEL_57;
    LODWORD(b) = cookie;
    v74 = v11;
    v69 = v13;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    do
    {
      v32 = *(_QWORD *)(v28 + v29);
      v33 = *(_QWORD *)(v32 + 24);
      v34 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v33 + 726) - (unsigned int)*((unsigned __int16 *)v34 + 363) > *((unsigned __int16 *)v34
                                                                                               + 364) )
        v32 = 0;
      if ( v32 )
        v31 = v32;
      ++v30;
      v28 = *v27;
      v29 += 16;
    }
    while ( v30 < (v27[1] - *v27) >> 4 );
    v13 = v69;
    v11 = v74;
    cookie = (unsigned int)b;
    if ( v31 )
    {
      v35 = *(_QWORD *)(v31 + 24);
      v36 = Class_getDescriptorPtr(0);
      restree = (RBX::csgref_t *)*((unsigned __int16 *)v36 + 363);
      if ( *(unsigned __int16 *)(v35 + 726) - (unsigned int)restree > *((unsigned __int16 *)v36 + 364) )
      {
        v37 = *(_QWORD *)(v31 + 24);
        v38 = Class_getDescriptorPtr(0);
        v39 = *(unsigned __int16 *)(v37 + 726) - *((unsigned __int16 *)v38 + 363);
        v40 = RBX::primitive_t::CSG_BLOCK_PART;
        if ( v39 > *((unsigned __int16 *)v38 + 364) )
        {
          v41 = *(_QWORD *)(v31 + 24);
          v42 = Class_getDescriptorPtr(0);
          restree = (RBX::csgref_t *)*((unsigned __int16 *)v42 + 363);
          parentTm = (RBX::csgfloat_t *)(*(unsigned __int16 *)(v41 + 726) - (unsigned int)restree);
          v40 = RBX::primitive_t::CSG_CYLINDER_PART;
          if ( (unsigned int)parentTm > *((unsigned __int16 *)v42 + 364) )
            goto LABEL_106;
        }
        goto LABEL_63;
      }
      parentTm = (RBX::csgfloat_t *)(unsigned int)(*(_DWORD *)(v31 + 224) - 2);
      if ( (unsigned int)parentTm >= 5 || (v66 = 23, !_bittest(&v66, (unsigned int)parentTm)) )
      {
LABEL_106:
        v23 = -17;
        if ( byte_2AB79D8 )
        {
          inst = (const boost::shared_ptr<RBX::Instance> *)"CSGOperations: evaluateInstanceTree: specialShape: unknown type";
          FLog::FastLogFormatted(byte_2AB79D8, "CSGOperations: evaluateInstanceTree: specialShape: unknown type");
        }
        goto LABEL_108;
      }
      v43 = (int)parentTm;
      v44 = &unk_5881D0;
    }
    else
    {
LABEL_57:
      if ( byte_2AB79D8 )
      {
        inst = (const boost::shared_ptr<RBX::Instance> *)"CSGOperations: evaluateInstanceTree: plain PartInstance";
        FLog::FastLogFormatted(byte_2AB79D8, "CSGOperations: evaluateInstanceTree: plain PartInstance");
      }
      LODWORD(v43) = (*((__int64 (__fastcall **)(RBX::PartInstance *))v75->_vptr$EventSource + 42))(v75);
      v23 = -17;
      if ( (unsigned int)v43 >= 0xA
        || (parentTm = (RBX::csgfloat_t *)(&inputbuff + 503), !_bittest((const int *)&parentTm, v43)) )
      {
LABEL_108:
        pi = v71;
        if ( !v71 )
          goto LABEL_109;
LABEL_26:
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, const boost::shared_ptr<RBX::Instance> *, RBX::csgref_t *, RBX::csgfloat_t *, RBX::color_t *, bool))pi->_vptr$sp_counted_base
           + 2))(
            pi,
            inst,
            restree,
            parentTm,
            parentColor,
            parentNegate);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            goto LABEL_28;
        }
        goto LABEL_109;
      }
      v43 = (int)v43;
      v44 = &unk_5881F0;
    }
    v40 = v44[v43];
LABEL_63:
    v75->cookie = cookie;
    if ( byte_2AB79D8 )
    {
      FLog::FastLogFormatted(byte_2AB79D8, "CSGOperations: primitive transformation matrix:");
      if ( byte_2AB79D8 )
      {
        FLog::FastLogFormatted(byte_2AB79D8, "CSGOperations: %+e %+e %+e %+e", res, v79, v80, v81);
        if ( byte_2AB79D8 )
        {
          FLog::FastLogFormatted(byte_2AB79D8, "CSGOperations: %+e %+e %+e %+e", v82, v83, v84, v85);
          if ( byte_2AB79D8 )
          {
            FLog::FastLogFormatted(byte_2AB79D8, "CSGOperations: %+e %+e %+e %+e", v86, v87, v88, v89);
            if ( byte_2AB79D8 )
              FLog::FastLogFormatted(byte_2AB79D8, "CSGOperations: %+e %+e %+e %+e", v90, v91, v92, v93);
          }
        }
      }
    }
    p_csg = &v76->csg;
    inst = (const boost::shared_ptr<RBX::Instance> *)&res;
    v23 = -23;
    if ( RBX::transformInBounds(&v76->csg, &res) )
    {
      v46 = (float)(v88 * v88) + (float)((float)(v84 * v84) + (float)(v80 * v80));
      RBX::scale4x4(
        (RBX::csgfloat_t *)toboxmap[0].m128i_i32,
        fsqrt((float)(v86 * v86) + (float)((float)(v82 * v82) + (float)(res * res))),
        fsqrt((float)(v87 * v87) + (float)((float)(v83 * v83) + (float)(v79 * v79))),
        fsqrt(v46),
        v46);
      v47 = RBX::primitiveCurvature(p_csg, v40);
      v48 = (*(_DWORD *)&v76->csg.seqno + 16) & 0x3FF0;
      v76->csg.seqno = v48;
      v49 = (unsigned int)RBX::attributeAlloc(
                            p_csg,
                            v40,
                            v70,
                            1u,
                            v47,
                            v48,
                            &res,
                            (const RBX::csgfloat_t *)toboxmap[0].m128i_i32);
      inst = (const boost::shared_ptr<RBX::Instance> *)(unsigned int)v49;
      v50 = RBX::csgAlloc(p_csg, v49, (RBX::csgref_t)-1, RBX::operation_t::CSG_PRIMITIVE);
      *v11 = v50;
      parentTm = 0;
      v23 = -22;
      if ( v50 != -1 )
        v23 = 0;
    }
    goto LABEL_108;
  }
  v74 = v11;
  v15 = inst->px;
  v13 = inst->pn.pi_;
  if ( v13 )
    _InterlockedAdd(&v13->use_count_, 1u);
  if ( !v15 )
  {
    v11 = v74;
    goto LABEL_20;
  }
  RBX::CSGOperations2::decodeChildrenNonFetching(toboxmap, (RBX::CSGOperations2 *)inst, (RBX::PartOperation *)v15);
  if ( !toboxmap[0].m128i_i64[0] )
  {
    v23 = -25;
    goto LABEL_100;
  }
  v16 = inst->px->descriptor;
  v68 = v13;
  v17 = Class_getDescriptorPtr(0);
  v18 = *((unsigned __int16 *)v17 + 363);
  LODWORD(v75) = *((unsigned __int16 *)v16 + 363) - (_DWORD)v18;
  LODWORD(v71) = *((unsigned __int16 *)v17 + 364);
  v95.px = v15;
  v95.pn.pi_ = v13;
  if ( v13 )
    _InterlockedAdd(&v13->use_count_, 1u);
  inst = &v95;
  instanceTransform(
    &c0,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(
                                        parentNegate & (unsigned __int8)((unsigned int)v75 > (unsigned int)v71),
                                        &v95),
    v18,
    v6,
    v7);
  if ( v13 )
  {
    if ( !_InterlockedSub(&v13->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  v19 = (__m128)LODWORD(c0.elt[0][0]);
  RBX::create4x4(
    &res,
    c0.elt[0][0],
    c0.elt[0][1],
    c0.elt[0][2],
    c0.elt[0][3],
    c0.elt[1][0],
    c0.elt[1][1],
    c0.elt[1][2],
    c0.elt[1][3],
    c0.elt[2][0],
    c0.elt[2][1],
    c0.elt[2][2],
    c0.elt[2][3],
    c0.elt[3][0],
    c0.elt[3][1],
    c0.elt[3][2],
    c0.elt[3][3]);
  restree = (RBX::csgref_t *)b;
  if ( b )
  {
    inst = (const boost::shared_ptr<RBX::Instance> *)&res;
    RBX::multiply4x4(&res, &res, b);
  }
  if ( !v10 )
  {
    if ( LOBYTE(v15[3].propertyChangedSignal.head.px) )
    {
      v97 = RBX::PartInstance::getColor3((const RBX::PartInstance *)v15);
      v19.m128_i32[0] = LODWORD(v97.r);
      v19.m128_i32[1] = LODWORD(v97.g);
      v70[0] = (int)(float)((float)(v97.r * 255.0) + 0.5);
      v10 = v70;
      v70[1] = (int)(float)((float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0] * 255.0) + 0.5);
      v70[2] = (int)(float)((float)(v97.b * 255.0) + 0.5);
      v70[3] = -1;
    }
    else
    {
      v10 = 0;
    }
  }
  v51 = toboxmap[0].m128i_i64[0];
  v52 = *(const boost::shared_ptr<RBX::Instance> **)toboxmap[0].m128i_i64[0];
  v53 = *(const boost::shared_ptr<RBX::Instance> **)(toboxmap[0].m128i_i64[0] + 8);
  if ( *(const boost::shared_ptr<RBX::Instance> **)toboxmap[0].m128i_i64[0] == v53 )
  {
    v54 = -1;
LABEL_95:
    v64 = v74;
  }
  else
  {
    b = (RBX::csgfloat_t *)&v76->csg;
    v54 = -1;
    do
    {
      v55 = v52->px->descriptor;
      v56 = Class_getDescriptorPtr(0);
      restree = (RBX::csgref_t *)*((unsigned __int16 *)v56 + 363);
      parentTm = (RBX::csgfloat_t *)(*((unsigned __int16 *)v55 + 363) - (unsigned int)restree);
      if ( (unsigned int)parentTm > *((unsigned __int16 *)v56 + 364) )
      {
        inst = v52;
        v23 = RBX::CSGOperations2::csgTreeForInstanceNonFetching(
                v76,
                v52,
                &body,
                &res,
                v10,
                (unsigned int)v75 <= (unsigned int)v71);
        if ( v23 )
          goto LABEL_99;
        v57 = body;
        if ( v54 != -1 )
        {
          inst = (const boost::shared_ptr<RBX::Instance> *)(unsigned int)body;
          v57 = RBX::csgAlloc((RBX::CSG *)b, body, v54, RBX::operation_t::CSG_UNION);
          if ( v57 == -1 )
          {
LABEL_98:
            v23 = -22;
LABEL_99:
            v13 = v68;
            goto LABEL_100;
          }
        }
        v54 = v57;
      }
      ++v52;
    }
    while ( v53 != v52 );
    v58 = *(const boost::shared_ptr<RBX::Instance> **)v51;
    v59 = *(const boost::shared_ptr<RBX::Instance> **)(v51 + 8);
    if ( *(const boost::shared_ptr<RBX::Instance> **)v51 == v59 )
      goto LABEL_95;
    v60 = -1;
    do
    {
      v61 = v58->px->descriptor;
      v62 = Class_getDescriptorPtr(0);
      restree = (RBX::csgref_t *)*((unsigned __int16 *)v62 + 363);
      parentTm = (RBX::csgfloat_t *)(*((unsigned __int16 *)v61 + 363) - (unsigned int)restree);
      if ( (unsigned int)parentTm <= *((unsigned __int16 *)v62 + 364) )
      {
        inst = v58;
        v23 = RBX::CSGOperations2::csgTreeForInstanceNonFetching(
                v76,
                v58,
                &body,
                &res,
                v10,
                (unsigned int)v75 <= (unsigned int)v71);
        if ( v23 )
          goto LABEL_99;
        v63 = body;
        if ( v60 != -1 )
        {
          inst = (const boost::shared_ptr<RBX::Instance> *)(unsigned int)body;
          v63 = RBX::csgAlloc((RBX::CSG *)b, body, v60, RBX::operation_t::CSG_UNION);
          if ( v63 == -1 )
            goto LABEL_98;
        }
        v60 = v63;
      }
      ++v58;
    }
    while ( v59 != v58 );
    v64 = v74;
    if ( v60 != -1 )
    {
      if ( v54 != -1 )
      {
        inst = (const boost::shared_ptr<RBX::Instance> *)(unsigned int)v54;
        v65 = RBX::csgAlloc((RBX::CSG *)b, v54, v60, RBX::operation_t::CSG_SUBTRACT);
        *v64 = v65;
        v13 = v68;
        if ( v65 != -1 )
          goto LABEL_97;
        v23 = -22;
        goto LABEL_100;
      }
      v54 = v60;
    }
  }
  *v64 = v54;
  v13 = v68;
LABEL_97:
  v23 = 0;
LABEL_100:
  pi = (boost::detail::sp_counted_base *)toboxmap[0].m128i_i64[1];
  if ( toboxmap[0].m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(toboxmap[0].m128i_i64[1] + 8), 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_28:
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
LABEL_109:
  if ( v13 )
  {
    if ( !_InterlockedSub(&v13->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const boost::shared_ptr<RBX::Instance> *, RBX::csgref_t *, RBX::csgfloat_t *, RBX::color_t *, bool))v13->_vptr$sp_counted_base
       + 2))(
        v13,
        inst,
        restree,
        parentTm,
        parentColor,
        parentNegate);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  return v23;
}


// Address: 0x1f53d90 | Name: _ZN3RBX14CSGOperations230csgTreeForSelectionNonFetchingERKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEEPNS_8csgref_tE
int __fastcall RBX::CSGOperations2::csgTreeForSelectionNonFetching(
        RBX::CSGOperations2 *this,
        const RBX::Instances *instances,
        RBX::csgref_t *restree)
{
  const boost::shared_ptr<RBX::Instance> *v3; // rbx
  const boost::shared_ptr<RBX::Instance> *v4; // r15
  RBX::csgref_t v5; // ebp
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int result; // eax
  RBX::csgref_t v9; // eax
  const boost::shared_ptr<RBX::Instance> *v10; // rbx
  const boost::shared_ptr<RBX::Instance> *v11; // r15
  RBX::csgref_t v12; // r12d
  const RBX::Reflection::ClassDescriptor *v13; // r14
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::csgref_t v15; // eax
  RBX::csgref_t v16; // eax
  RBX::CSG *csg; // [rsp+8h] [rbp-40h]
  RBX::csgref_t v19; // [rsp+10h] [rbp-38h] BYREF
  RBX::csgref_t body[13]; // [rsp+14h] [rbp-34h] BYREF

  v3 = *(const boost::shared_ptr<RBX::Instance> **)instances;
  v4 = (const boost::shared_ptr<RBX::Instance> *)*((_QWORD *)instances + 1);
  if ( *(const boost::shared_ptr<RBX::Instance> **)instances == v4 )
  {
    v5 = -1;
  }
  else
  {
    csg = &this->csg;
    v5 = -1;
    do
    {
      descriptor = v3->px->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        result = RBX::CSGOperations2::csgTreeForInstanceNonFetching(this, v3, body, 0, 0, 0);
        if ( result )
          return result;
        v9 = body[0];
        if ( v5 != -1 )
        {
          v9 = RBX::csgAlloc(csg, body[0], v5, RBX::operation_t::CSG_UNION);
          if ( v9 == -1 )
            return -22;
        }
        v5 = v9;
      }
      ++v3;
    }
    while ( v4 != v3 );
    v10 = *(const boost::shared_ptr<RBX::Instance> **)instances;
    v11 = (const boost::shared_ptr<RBX::Instance> *)*((_QWORD *)instances + 1);
    if ( *(const boost::shared_ptr<RBX::Instance> **)instances != v11 )
    {
      v12 = -1;
      do
      {
        v13 = v10->px->descriptor;
        v14 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v13 + 363) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                                  + 364) )
        {
          result = RBX::CSGOperations2::csgTreeForInstanceNonFetching(this, v10, &v19, 0, 0, 0);
          if ( result )
            return result;
          v15 = v19;
          if ( v12 != -1 )
          {
            v15 = RBX::csgAlloc(csg, v19, v12, RBX::operation_t::CSG_UNION);
            if ( v15 == -1 )
              return -22;
          }
          v12 = v15;
        }
        ++v10;
      }
      while ( v11 != v10 );
      if ( v12 != -1 )
      {
        if ( v5 != -1 )
        {
          v16 = RBX::csgAlloc(csg, v5, v12, RBX::operation_t::CSG_SUBTRACT);
          *restree = v16;
          if ( v16 != -1 )
            return 0;
          return -22;
        }
        v5 = v12;
      }
    }
  }
  *restree = v5;
  return 0;
}


// Address: 0x1f53f40 | Name: _ZN3RBX14CSGOperations27csgDumpENS_8csgref_tE
void __fastcall RBX::CSGOperations2::csgDump(RBX::CSGOperations2 *this, RBX::csgref_t csgTree)
{
  RBX::csgDump(&this->csg, csgTree, 0);
}


// Address: 0x1f53f50 | Name: _ZN3RBX14CSGOperations211csgEvaluateENS_8csgref_tEPNS_9noderef_tE
int __fastcall RBX::CSGOperations2::csgEvaluate(
        RBX::CSGOperations2 *this,
        RBX::csgref_t csgTree,
        RBX::noderef_t *bspTree)
{
  int result; // eax
  RBX::flags_t genseq[13]; // [rsp+Eh] [rbp-1Ah] BYREF

  genseq[0] = 16;
  result = RBX::csgResequenceLeaves(&this->csg, csgTree, genseq, 0);
  if ( !result )
    return RBX::csgEvaluate(&this->csg, csgTree, bspTree);
  return result;
}


// Address: 0x1f53fa0 | Name: _ZN3RBX14CSGOperations210csgSurfaceENS_9noderef_tERNS_13PartOperationEN3G3D15CoordinateFrameERKNS4_7Vector3Eb
__int64 __fastcall RBX::CSGOperations2::csgSurface(
        RBX::CSGOperations2 *this,
        RBX::noderef_t tree,
        RBX::PartOperation *partOp,
        const G3D::Vector3 *scale,
        bool adjustTransform,
        G3D::CoordinateFrame cframe)
{
  __m128 v8; // xmm1
  char *v9; // rbx
  unsigned int v10; // ebp
  __m128 v11; // xmm0
  const G3D::Vector3 *v12; // r12
  __m128 v13; // xmm2
  __m128 v14; // xmm0
  float v15; // xmm1_4
  float v16; // xmm1_4
  float v17; // xmm2_4
  G3D::Matrix4 c0; // [rsp+48h] [rbp-100h] BYREF
  const G3D::Vector3 *v20; // [rsp+88h] [rbp-C0h]
  __int64 v21; // [rsp+90h] [rbp-B8h] BYREF
  float v22; // [rsp+98h] [rbp-B0h]
  RBX::Vector3 size; // [rsp+A0h] [rbp-A8h] BYREF
  __m128 v24; // [rsp+B0h] [rbp-98h]
  __m128 v25; // [rsp+C0h] [rbp-88h]
  RBX::csgfloat_t res[30]; // [rsp+D0h] [rbp-78h] BYREF

  v20 = scale;
  G3D::CoordinateFrame::toMatrix4(&c0, &cframe);
  v8 = (__m128)LODWORD(c0.elt[0][1]);
  RBX::create4x4(
    res,
    c0.elt[0][0],
    c0.elt[0][1],
    c0.elt[0][2],
    c0.elt[0][3],
    c0.elt[1][0],
    c0.elt[1][1],
    c0.elt[1][2],
    c0.elt[1][3],
    c0.elt[2][0],
    c0.elt[2][1],
    c0.elt[2][2],
    c0.elt[2][3],
    c0.elt[3][0],
    c0.elt[3][1],
    c0.elt[3][2],
    c0.elt[3][3]);
  v9 = (char *)operator new(0x1C8u);
  RBX::CSGMesh::CSGMesh((RBX::CSGMesh *)v9);
  *(_QWORD *)v9 = off_29A4668;
  *((_QWORD *)v9 + 54) = 0x7F7FFFFF7F7FFFFFLL;
  *((_DWORD *)v9 + 110) = 2139095039;
  *(_QWORD *)(v9 + 444) = 0xFF7FFFFFFF7FFFFFLL;
  *((_DWORD *)v9 + 113) = -8388609;
  v10 = RBX::BSPMesh::lodsFromTree((RBX::BSPMesh *)v9, &this->csg, tree, res, this->perPrimitiveBoxmap, 0x1388u);
  if ( v10 )
  {
    if ( byte_2AB79D0 )
      FLog::FastLogFormatted(byte_2AB79D0, "CSGOperations2: triangulation of CSG result failed: err %d", v10);
  }
  else
  {
    this->operationTriangleCount = ((__int64)(*((_QWORD *)v9 + 7) - *((_QWORD *)v9 + 6)) >> 2) / 3uLL;
    if ( adjustTransform )
    {
      v11 = (__m128)0x358637BDu;
      G3D::Matrix3::inverse((G3D::Matrix3 *)&c0, 0.000001);
      RBX::BSPMesh::applyRotation((RBX::BSPMesh *)v9, (const G3D::Matrix3 *)&c0);
      *(double *)v11.m128_u64 = (*(double (__fastcall **)(char *))(*(_QWORD *)v9 + 160LL))(v9);
      v24 = v11;
      v25 = v8;
      _mm_storel_ps((double *)&c0, _mm_xor_ps(v11, *(__m128 *)&stru_3E4970.x));
      c0.elt[0][2] = -v8.m128_f32[0];
      (*(void (__fastcall **)(char *, G3D::Matrix4 *))(*(_QWORD *)v9 + 48LL))(v9, &c0);
      v12 = v20;
      c0.elt[0][0] = 1.0 / v20->x;
      c0.elt[0][1] = 1.0 / v20->y;
      c0.elt[0][2] = 1.0 / v20->z;
      (*(void (__fastcall **)(char *, G3D::Matrix4 *))(*(_QWORD *)v9 + 64LL))(v9, &c0);
      v13 = _mm_shuffle_ps(v24, v24, 229);
      v14 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v25, v25, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cframe.rotation.elt[0][2]), (__m128)LODWORD(cframe.rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(cframe.rotation.elt[0][1]),
                    (__m128)LODWORD(cframe.rotation.elt[1][1])),
                  v13),
                _mm_mul_ps(
                  _mm_shuffle_ps(v24, v24, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(cframe.rotation.elt[0][0]),
                    (__m128)LODWORD(cframe.rotation.elt[1][0])))));
      v15 = (float)(v25.m128_f32[0] * cframe.rotation.elt[2][2])
          + (float)((float)(cframe.rotation.elt[2][1] * v13.m128_f32[0])
                  + (float)(cframe.rotation.elt[2][0] * v24.m128_f32[0]));
      _mm_storel_ps((double *)&cframe.translation.x, v14);
      cframe.translation.z = v15;
      (*(void (__fastcall **)(RBX::PartOperation *, G3D::CoordinateFrame *))(*(_QWORD *)partOp + 496LL))(
        partOp,
        &cframe);
      *(double *)v14.m128_u64 = (*(double (__fastcall **)(char *))(*(_QWORD *)v9 + 168LL))(v9);
      _mm_storel_ps((double *)&size.x, v14);
      size.z = v15;
      v16 = v15 * v12->z;
      _mm_storel_ps((double *)&v21, _mm_mul_ps((__m128)*(unsigned __int64 *)&v12->x, v14));
      v22 = v16;
      (*(void (__fastcall **)(RBX::PartOperation *, __int64 *))(*(_QWORD *)partOp + 376LL))(partOp, &v21);
      RBX::PartOperation::setInitialSize(partOp, &size);
    }
    else
    {
      v17 = -cframe.translation.z;
      _mm_storel_ps(
        (double *)&c0,
        _mm_xor_ps((__m128)*(unsigned __int64 *)&cframe.translation.x, *(__m128 *)&stru_3E4970.x));
      c0.elt[0][2] = v17;
      (*(void (__fastcall **)(char *, G3D::Matrix4 *))(*(_QWORD *)v9 + 48LL))(v9, &c0);
      G3D::Matrix3::inverse((G3D::Matrix3 *)&c0, 0.000001);
      RBX::BSPMesh::applyRotation((RBX::BSPMesh *)v9, (const G3D::Matrix3 *)&c0);
    }
    RBX::PartOperation::setMesh(partOp, (RBX::CSGMesh *)v9);
    RBX::PartOperation::createPhysicsData(partOp, (const RBX::CSGMesh *)v9);
    RBX::PartOperation::createLODData(partOp, (const RBX::CSGMesh *)v9);
  }
  return v10;
}


// Address: 0x1f543b0 | Name: _ZN3RBX14CSGOperations226partInstancesFromSelectionEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEERNS4_INS2_INS_12PartInstanceEEENS7_ISD_EEEERSD_Rb
__int64 __fastcall RBX::CSGOperations2::partInstancesFromSelection(
        RBX::CSGOperations2 *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > selection,
        std::vector<boost::shared_ptr<RBX::PartInstance>> *instances,
        boost::shared_ptr<RBX::PartInstance> *propertyParent,
        bool *allNegative)
{
  std::vector<boost::shared_ptr<RBX::PartInstance>> *pi; // rbp
  char *v6; // r14
  char *errstr; // r12
  boost::shared_ptr<RBX::PartInstance>::element_type *v8; // rbp
  boost::detail::sp_counted_base *v9; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v12; // r13d
  boost::detail::sp_counted_base *v13; // rbp
  const RBX::Reflection::ClassDescriptor *v14; // rbx
  RBX::Reflection::ClassDescriptor *v15; // rax
  boost::shared_ptr<RBX::PartInstance> v16; // kr00_16
  std::vector<boost::shared_ptr<RBX::PartInstance>> *v17; // rdx
  volatile signed __int32 *v18; // rbp
  volatile signed __int32 *v19; // rbx
  std::vector<boost::shared_ptr<RBX::PartInstance>> *v20; // rdi
  boost::shared_ptr<RBX::PartInstance>::element_type **v21; // rax
  boost::detail::sp_counted_base *v22; // rcx
  int v23; // r15d
  char *v24; // rbp
  volatile signed __int32 *v25; // rbx
  void *v26; // rdi
  unsigned int v27; // ebx
  _QWORD *v28; // rbp
  __int64 v29; // r15
  __int64 v30; // r14
  RBX::Reflection::ClassDescriptor *v31; // rax
  unsigned int v32; // ecx
  unsigned int v33; // edx
  __int64 v34; // rax
  std::vector<boost::shared_ptr<RBX::PartInstance>> *v35; // rcx
  volatile signed __int32 *v36; // rbp
  boost::shared_ptr<RBX::PartInstance> v38; // [rsp+0h] [rbp-88h] BYREF
  std::vector<boost::shared_ptr<RBX::PartInstance>> *v39; // [rsp+18h] [rbp-70h]
  void *ptr; // [rsp+20h] [rbp-68h] BYREF
  char *v41; // [rsp+28h] [rbp-60h]
  boost::shared_ptr<RBX::PartInstance> *v42; // [rsp+38h] [rbp-50h]
  _QWORD **px; // [rsp+40h] [rbp-48h]
  std::vector<boost::shared_ptr<RBX::PartInstance>> *v44; // [rsp+48h] [rbp-40h]
  char *v45; // [rsp+50h] [rbp-38h]

  v39 = instances;
  pi = (std::vector<boost::shared_ptr<RBX::PartInstance>> *)selection.pn.pi_;
  v42 = propertyParent;
  LOBYTE(propertyParent->px) = 1;
  std::vector<boost::shared_ptr<RBX::Instance>>::vector<std::__wrap_iter<boost::shared_ptr<RBX::Instance> const*>>(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)&ptr,
    (std::__wrap_iter<const boost::shared_ptr<RBX::Instance> *>)(*(std::__wrap_iter<const boost::shared_ptr<RBX::Instance> *> **)selection.px)->__i,
    *(std::enable_if<true,std::__wrap_iter<const boost::shared_ptr<RBX::Instance> *> >::type *)(*(_QWORD *)selection.px
                                                                                              + 8LL));
  v6 = (char *)ptr;
  v45 = v41;
  px = (_QWORD **)selection.px;
  if ( ptr == v41 )
  {
    v23 = 2;
    if ( ptr )
      goto LABEL_47;
    goto LABEL_56;
  }
  v44 = pi;
  errstr = this->csg.errstr;
  while ( 1 )
  {
    v8 = *(boost::shared_ptr<RBX::PartInstance>::element_type **)v6;
    v9 = (boost::detail::sp_counted_base *)*((_QWORD *)v6 + 1);
    if ( v9 )
      _InterlockedAdd(&v9->use_count_, 1u);
    if ( !v8
      || (descriptor = v8->descriptor,
          DescriptorPtr = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
    {
      v38 = 0;
      if ( byte_2AB79D0 )
        FLog::FastLogFormatted(byte_2AB79D0, "CSGOperations2: selection contains a non-PartInstance");
      strcpy(errstr, "Selection contains CSG-incompatible instances");
      v12 = 1;
      goto LABEL_10;
    }
    v38.px = v8;
    v38.pn.pi_ = v9;
    if ( v9 )
      _InterlockedAdd(&v9->use_count_, 1u);
    v14 = v8->descriptor;
    v15 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v14 + 363) - (unsigned int)*((unsigned __int16 *)v15 + 363) > *((unsigned __int16 *)v15
                                                                                             + 364) )
    {
      LOBYTE(v42->px) = 0;
      if ( !*(_QWORD *)v39 )
      {
        v16 = v38;
        if ( v38.pn.pi_ )
          _InterlockedAdd(&v38.pn.pi_->use_count_, 1u);
        v17 = v39;
        *(_QWORD *)v39 = v16.px;
        v18 = (volatile signed __int32 *)*((_QWORD *)v17 + 1);
        *((_QWORD *)v17 + 1) = v16.pn.pi_;
        if ( v18 )
        {
          if ( !_InterlockedSub(v18 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
            if ( !_InterlockedSub(v18 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
          }
        }
      }
LABEL_33:
      v19 = 0;
      goto LABEL_34;
    }
    if ( !v9 )
      goto LABEL_33;
    _InterlockedAdd(&v9->use_count_, 1u);
    v19 = (volatile signed __int32 *)v9;
LABEL_34:
    v20 = v44;
    v21 = (boost::shared_ptr<RBX::PartInstance>::element_type **)*((_QWORD *)v44 + 1);
    if ( v21 == *((boost::shared_ptr<RBX::PartInstance>::element_type ***)v44 + 2) )
    {
      std::vector<boost::shared_ptr<RBX::PartInstance>>::__push_back_slow_path<boost::shared_ptr<RBX::PartInstance> const&>(
        v44,
        &v38);
    }
    else
    {
      *v21 = v38.px;
      v22 = v38.pn.pi_;
      v21[1] = (boost::shared_ptr<RBX::PartInstance>::element_type *)v38.pn.pi_;
      if ( v22 )
      {
        _InterlockedAdd(&v22->use_count_, 1u);
        v21 = (boost::shared_ptr<RBX::PartInstance>::element_type **)*((_QWORD *)v20 + 1);
      }
      *((_QWORD *)v20 + 1) = v21 + 2;
    }
    v12 = 0;
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
LABEL_10:
    v13 = v38.pn.pi_;
    if ( v38.pn.pi_ )
    {
      if ( !_InterlockedSub(&v38.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
    if ( v9 )
    {
      if ( !_InterlockedSub(&v9->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
        if ( !_InterlockedSub(&v9->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
      }
    }
    if ( v12 )
      break;
    v6 += 16;
    if ( v6 == v45 )
    {
      v23 = 2;
      goto LABEL_46;
    }
  }
  v23 = 1;
LABEL_46:
  v6 = (char *)ptr;
  if ( ptr )
  {
LABEL_47:
    v24 = v41;
    if ( v41 == v6 )
    {
      v26 = v6;
    }
    else
    {
      do
      {
        v25 = (volatile signed __int32 *)*((_QWORD *)v24 - 1);
        if ( v25 )
        {
          if ( !_InterlockedSub(v25 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
            if ( !_InterlockedSub(v25 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
          }
        }
        v24 -= 16;
      }
      while ( v6 != v24 );
      v26 = ptr;
    }
    v41 = v6;
    operator delete(v26);
  }
LABEL_56:
  v27 = -17;
  if ( v23 == 2 )
  {
    if ( LOBYTE(v42->px) )
    {
      v28 = (_QWORD *)**px;
      v27 = 0;
      if ( *v28 )
      {
        v29 = *(_QWORD *)(*v28 + 24LL);
        v30 = 0;
        v31 = Class_getDescriptorPtr(0);
        v32 = *(unsigned __int16 *)(v29 + 726) - *((unsigned __int16 *)v31 + 363);
        v33 = *((unsigned __int16 *)v31 + 364);
        v34 = 0;
        if ( v32 <= v33 )
        {
          v34 = *v28;
          v30 = v28[1];
          if ( v30 )
            _InterlockedAdd((volatile signed __int32 *)(v30 + 8), 1u);
        }
      }
      else
      {
        v30 = 0;
        v34 = 0;
      }
      v35 = v39;
      *(_QWORD *)v39 = v34;
      v36 = (volatile signed __int32 *)*((_QWORD *)v35 + 1);
      *((_QWORD *)v35 + 1) = v30;
      if ( v36 )
      {
        if ( !_InterlockedSub(v36 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
          if ( !_InterlockedSub(v36 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return v27;
}


// Address: 0x1f548f0 | Name: _ZN3RBX14CSGOperations210pushNegateEN5boost10shared_ptrINS_8InstanceEEERS4_
void __fastcall RBX::CSGOperations2::pushNegate(
        RBX::CSGOperations2 *this,
        boost::shared_ptr<RBX::Instance> part1,
        boost::shared_ptr<RBX::Instance> *result)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  boost::shared_ptr<RBX::NegateOperation> v5; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // r15
  volatile signed __int32 *v8; // rbp
  __int64 v9; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v11; // ecx
  RBX::PartInstance *v12; // r12
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  const RBX::CoordinateFrame *v16; // rax
  __m128i v17; // xmm0
  RBX::PartInstance *newParent; // [rsp+8h] [rbp-1E0h]
  volatile signed __int32 *v19; // [rsp+10h] [rbp-1D8h]
  __m128i v20; // [rsp+20h] [rbp-1C8h] BYREF
  void *ptr; // [rsp+30h] [rbp-1B8h]
  __m128i v22; // [rsp+40h] [rbp-1A8h] BYREF
  void *v23; // [rsp+50h] [rbp-198h]
  __int128 size; // [rsp+60h] [rbp-188h] BYREF
  int *out; // [rsp+70h] [rbp-178h] BYREF
  _QWORD v26[8]; // [rsp+78h] [rbp-170h] BYREF
  __int128 v27; // [rsp+B8h] [rbp-130h]
  void *v28[2]; // [rsp+C8h] [rbp-120h]
  int v29; // [rsp+D8h] [rbp-110h]
  _QWORD v30[18]; // [rsp+E0h] [rbp-108h] BYREF
  int v31; // [rsp+170h] [rbp-78h]
  _OWORD v32[2]; // [rsp+180h] [rbp-68h] BYREF
  float v33; // [rsp+1A0h] [rbp-48h]
  __int64 v34; // [rsp+1A4h] [rbp-44h]
  int v35; // [rsp+1ACh] [rbp-3Ch]

  pi = part1.pn.pi_;
  px = part1.px;
  v5 = RBX::Creatable<RBX::Instance>::create<RBX::NegateOperation>();
  if ( !part1.px->_vptr$EventSource
    || (v6 = *((_QWORD *)part1.px->_vptr$EventSource + 3),
        v5.px = Class_getDescriptorPtr(0),
        v5.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)v5.px + 363),
        (unsigned int)*(unsigned __int16 *)(v6 + 726) - LODWORD(v5.pn.pi_) > *((unsigned __int16 *)v5.px + 364)) )
  {
    v7 = 0;
    goto LABEL_4;
  }
  part1.px = (boost::shared_ptr<RBX::Instance>::element_type *)part1.px->_vptr$EventSource;
  v7 = (volatile signed __int32 *)px->weak_this_.px;
  if ( v7 )
    _InterlockedAdd(v7 + 2, 1u);
  if ( part1.px )
  {
    RBX::Instance::clone((__int64)&size, part1.px, RBX::CreatorRole::SerializationCreator);
    if ( (_QWORD)size )
    {
      v9 = *(_QWORD *)(size + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      v11 = *(unsigned __int16 *)(v9 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
      v12 = 0;
      v13 = 0;
      if ( v11 > *((unsigned __int16 *)DescriptorPtr + 364) )
        goto LABEL_28;
      v13 = (volatile signed __int32 *)*((_QWORD *)&size + 1);
      v12 = (RBX::PartInstance *)size;
      if ( *((_QWORD *)&size + 1) )
      {
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&size + 1) + 8LL), 1u);
        goto LABEL_28;
      }
    }
    else
    {
      v12 = 0;
    }
    v13 = 0;
LABEL_28:
    v14 = (volatile signed __int32 *)*((_QWORD *)&size + 1);
    if ( *((_QWORD *)&size + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&size + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    RBX::Instance::setParentInternal(v12, newParent, 0);
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v12);
    (*((void (__fastcall **)(RBX::PartInstance *, const RBX::CoordinateFrame *))newParent->_vptr$EventSource + 62))(
      newParent,
      CoordinateFrame);
    *(RBX::Vector3 *)&size = RBX::PartInstance::getPartSizeUi(v12);
    (*((void (__fastcall **)(RBX::PartInstance *, __int128 *))newParent->_vptr$EventSource + 47))(newParent, &size);
    *(RBX::Vector3 *)&size = RBX::PartInstance::getPartSizeUi(newParent);
    RBX::PartOperation::setInitialSize((RBX::PartOperation *)newParent, (const RBX::Vector3 *)&size);
    v16 = RBX::PartInstance::getCoordinateFrame(v12);
    v33 = v16->rotation.elt[2][2];
    v17 = _mm_loadu_si128((const __m128i *)v16);
    v32[1] = *(_OWORD *)&v16->rotation.elt[1][1];
    v32[0] = v17;
    v34 = 0;
    v35 = 0;
    (*((void (__fastcall **)(RBX::PartInstance *, _OWORD *))v12->_vptr$EventSource + 62))(v12, v32);
    out = &off_28751D8;
    v30[0] = &off_2875320;
    size = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v30, v26);
    v30[17] = 0;
    v31 = -1;
    *(_QWORD *)&size = &off_28751B0;
    v30[0] = off_2875200;
    out = &off_28751D8;
    std::streambuf::basic_streambuf(v26);
    v26[0] = &off_28753A8;
    *(_OWORD *)v28 = 0;
    v27 = 0;
    v29 = 24;
    RBX::SerializerBinary::serialize(&out, newParent, 0, 0);
    std::stringbuf::str((__int64)&v22, (__int64)v26);
    ptr = v23;
    v20 = _mm_load_si128(&v22);
    v22 = 0;
    v23 = 0;
    RBX::PartOperation::setChildData((RBX::PartOperation *)newParent, (const RBX::BinaryString *)&v20);
    RBX::Instance::setParentInternal(v12, 0, 0);
    if ( (v20.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
    *(_QWORD *)&size = &off_28751B0;
    v30[0] = off_2875200;
    out = &off_28751D8;
    v26[0] = &off_28753A8;
    if ( (v27 & 1) != 0 )
      operator delete(v28[0]);
    std::streambuf::~streambuf();
    part1.px = (boost::shared_ptr<RBX::Instance>::element_type *)off_2875218;
    std::iostream::~iostream(&size, off_2875218);
    std::ios::~ios();
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
  }
LABEL_4:
  if ( v19 )
    _InterlockedAdd(v19 + 2, 1u);
  pi->_vptr$sp_counted_base = (int (**)(void))newParent;
  v8 = *(volatile signed __int32 **)&pi->use_count_;
  *(_QWORD *)&pi->use_count_ = v19;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
        v8,
        part1.px,
        v5.pn.pi_);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
        v7,
        part1.px,
        v5.pn.pi_);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  if ( v19 && !_InterlockedSub(v19 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
      v19,
      part1.px,
      v5.pn.pi_);
    if ( !_InterlockedSub(v19 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v19 + 24LL))();
  }
}


// Address: 0x1f54f00 | Name: _ZN3RBX14CSGOperations213reportAttemptEv
void __fastcall RBX::CSGOperations2::reportAttempt(RBX::CSGOperations2 *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( stru_2AB7B58.value )
  {
    RBX::format((RBX *)&v1, "csgv2-%s-attempt", this->contextName);
  }
  else
  {
    ptr = operator new(0x20u);
    v1 = xmmword_3E8C30;
    strcpy((char *)ptr, "csgv2-operation-attempt");
  }
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v1, 1, 0);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  this->startTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *(_QWORD *)&this->operationPartCount = 0;
}


// Address: 0x1f54fd0 | Name: _ZN3RBX14CSGOperations211reportErrorEi
void __fastcall RBX::CSGOperations2::reportError(RBX::CSGOperations2 *this, int err)
{
  RBX::Time v2; // [rsp+8h] [rbp-90h]
  double v3; // [rsp+8h] [rbp-90h]
  void *v4[4]; // [rsp+10h] [rbp-88h] BYREF
  _BYTE v5[16]; // [rsp+30h] [rbp-68h] BYREF
  void *ptr; // [rsp+40h] [rbp-58h]

  v2.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( err )
    RBX::format((RBX *)v5, "csgv2-%s-error-%d", this->contextName, -err);
  else
    RBX::format((RBX *)v5, "csgv2-%s-success", this->contextName);
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v5, 1, 0);
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v5, -1);
  v3 = v2.sec - this->startTime.sec;
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v5, "Context", this->contextName);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v5, "ElapsedTime", (int)(v3 * 1000.0));
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v5, "ErrorCode", -err);
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Analytics::InfluxDb::Points *)v5,
    "PartCount",
    this->operationPartCount);
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Analytics::InfluxDb::Points *)v5,
    "TriangleCount",
    this->operationTriangleCount);
  strcpy((char *)&v4[2] + 1, "ming");
  HIWORD(v4[2]) = 0;
  strcpy((char *)v4, "(CSGv2OperationT");
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)v5,
    (const std::string *)v4,
    dword_2AB7B34,
    0);
  if ( ((__int64)v4[0] & 1) != 0 )
    operator delete(v4[2]);
  if ( byte_2AB79D8 )
    FLog::FastLogFormatted(
      byte_2AB79D8,
      "CSGv2OperationTiming reported to influxdb: elapsed %u msec, PartCount %u, TriangleCount %u",
      (int)(v3 * 1000.0),
      this->operationPartCount,
      this->operationTriangleCount);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v5);
}


// Address: 0x1f551f0 | Name: _ZN3RBX14CSGOperations218unionSelectedPartsEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEERNS2_INS_13PartOperationEEE
__int64 __fastcall RBX::CSGOperations2::unionSelectedParts(
        RBX::CSGOperations2 *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > selection,
        boost::shared_ptr<RBX::PartOperation> *unionResult,
        double a4,
        RBX::csgfloat_t a5)
{
  boost::detail::sp_counted_base *pi; // rbp
  bool *v7; // r9
  boost::detail::sp_counted_base *v8; // rbx
  unsigned int v9; // r13d
  char *v10; // rbp
  char *v11; // r14
  volatile signed __int32 *v12; // rbx
  void *v13; // rdi
  RBX::csgref_t v14; // ebx
  __int64 v15; // rsi
  __int64 v16; // r14
  __int64 v17; // rbp
  volatile signed __int32 *v18; // rbx
  void *v19; // rdi
  volatile signed __int32 *v20; // rbx
  boost::shared_ptr<RBX::NegateOperation> v22; // rax
  boost::detail::sp_counted_base v23; // xmm0
  volatile signed __int32 *v24; // rbx
  volatile signed __int32 *v25; // rbx
  boost::shared_ptr<RBX::UnionOperation> v26; // rax
  RBX::PartOperation **v27; // rbp
  boost::detail::sp_counted_base v28; // xmm0
  volatile signed __int32 *v29; // rbx
  volatile signed __int32 *v30; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::PartOperation *v32; // rdx
  __int128 v33; // xmm1
  __int128 v34; // xmm2
  int v35; // eax
  __int64 *v36; // rbp
  __int64 *v37; // r12
  RBX::Instance *v38; // r13
  __int64 v39; // rax
  volatile signed __int32 *v40; // rbx
  RBX::Instance *v41; // r14
  RBX::Instance *v42; // r12
  const RBX::CoordinateFrame *v43; // rbx
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v47; // xmm4
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  char *v51; // r14
  char *v52; // rbp
  volatile signed __int32 *v53; // rbx
  void *v54; // rdi
  G3D::CoordinateFrame cframe; // [rsp+0h] [rbp-178h]
  char propertyParent; // [rsp+37h] [rbp-141h] BYREF
  boost::detail::sp_counted_base *propertyParent_1; // [rsp+38h] [rbp-140h]
  G3D::Matrix3 propertyParent_9; // [rsp+40h] [rbp-138h] BYREF
  RBX::csgref_t ref; // [rsp+6Ch] [rbp-10Ch] BYREF
  __int128 selectiona; // [rsp+70h] [rbp-108h] BYREF
  __int64 v61; // [rsp+80h] [rbp-F8h]
  RBX::noderef_t tree; // [rsp+8Ch] [rbp-ECh] BYREF
  void *v63; // [rsp+90h] [rbp-E8h] BYREF
  char *v64; // [rsp+98h] [rbp-E0h]
  void *ptr; // [rsp+A8h] [rbp-D0h] BYREF
  char *v66; // [rsp+B0h] [rbp-C8h]
  RBX::PartInstance *src[2]; // [rsp+C0h] [rbp-B8h] BYREF
  _BYTE v68[40]; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 v69; // [rsp+F8h] [rbp-80h]
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > v70; // [rsp+100h] [rbp-78h] BYREF
  G3D::CoordinateFrame v71; // [rsp+110h] [rbp-68h]

  pi = selection.pn.pi_;
  ref = -1;
  *(_OWORD *)src = 0;
  selectiona = 0;
  v61 = 0;
  RBX::CSGOperations2::reportAttempt(this);
  v70.px = *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)selection.px;
  v8 = (boost::detail::sp_counted_base *)*((_QWORD *)selection.px + 1);
  v70.pn.pi_ = v8;
  if ( v8 )
    _InterlockedAdd(&v8->use_count_, 1u);
  v9 = RBX::CSGOperations2::partInstancesFromSelection(
         this,
         (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(&selectiona, &v70),
         (std::vector<boost::shared_ptr<RBX::PartInstance>> *)src,
         (boost::shared_ptr<RBX::PartInstance> *)&propertyParent,
         v7);
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  if ( v9 )
    goto LABEL_22;
  propertyParent_1 = pi;
  RBX::csgreset(&this->csg, 131072.0, a5, 24);
  std::vector<boost::shared_ptr<RBX::PartInstance>>::vector(
    (std::vector<boost::shared_ptr<RBX::PartInstance>> *)&ptr,
    (const std::vector<boost::shared_ptr<RBX::PartInstance>> *)&selectiona);
  v9 = RBX::CSGOperations2::csgTreeForSelection(this, (boost::shared_ptr<RBX::PartInstance> **)&ptr, &ref);
  v10 = (char *)ptr;
  if ( ptr )
  {
    v11 = v66;
    if ( v66 == ptr )
    {
      v13 = ptr;
    }
    else
    {
      do
      {
        v12 = (volatile signed __int32 *)*((_QWORD *)v11 - 1);
        if ( v12 )
        {
          if ( !_InterlockedSub(v12 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
          }
        }
        v11 -= 16;
      }
      while ( v10 != v11 );
      v13 = ptr;
    }
    v66 = v10;
    operator delete(v13);
  }
  if ( v9
    || (v14 = ref,
        RBX::csgDump(&this->csg, ref, 0),
        LOWORD(propertyParent_9.elt[0][0]) = 16,
        (v9 = RBX::csgResequenceLeaves(&this->csg, v14, (RBX::flags_t *)&propertyParent_9, 0)) != 0)
    || (v15 = (unsigned int)v14, (v9 = RBX::csgEvaluate(&this->csg, v14, &tree)) != 0) )
  {
LABEL_22:
    RBX::CSGOperations2::reportError(this, v9);
    goto LABEL_23;
  }
  if ( propertyParent )
  {
    v22 = RBX::Creatable<RBX::Instance>::create<RBX::NegateOperation>();
    v23 = *(boost::detail::sp_counted_base *)&propertyParent_9.elt[0][0];
    *(_OWORD *)&propertyParent_9.elt[0][0] = 0;
    v24 = *(volatile signed __int32 **)&propertyParent_1->use_count_;
    *propertyParent_1 = v23;
    if ( v24 )
    {
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v24 + 16LL))(
          v24,
          v15,
          v22.pn.pi_);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
    v25 = *(volatile signed __int32 **)&propertyParent_9.elt[0][2];
    if ( *(_QWORD *)&propertyParent_9.elt[0][2] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&propertyParent_9.elt[0][2] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v25 + 16LL))(
          v25,
          v15,
          v22.pn.pi_);
        if ( !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
      }
    }
  }
  else
  {
    v26 = RBX::Creatable<RBX::Instance>::create<RBX::UnionOperation>();
    v27 = (RBX::PartOperation **)propertyParent_1;
    v28 = *(boost::detail::sp_counted_base *)&propertyParent_9.elt[0][0];
    *(_OWORD *)&propertyParent_9.elt[0][0] = 0;
    v29 = *(volatile signed __int32 **)&propertyParent_1->use_count_;
    *propertyParent_1 = v28;
    if ( v29 )
    {
      if ( !_InterlockedSub(v29 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v29 + 16LL))(
          v29,
          v15,
          v26.pn.pi_);
        if ( !_InterlockedSub(v29 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
      }
    }
    v30 = *(volatile signed __int32 **)&propertyParent_9.elt[0][2];
    if ( *(_QWORD *)&propertyParent_9.elt[0][2] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&propertyParent_9.elt[0][2] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v30 + 16LL))(
          v30,
          v15,
          v26.pn.pi_);
        if ( !_InterlockedSub(v30 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
      }
    }
    inheritProperties(*v27, src[0]);
  }
  if ( stru_2AB7B20.value )
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(*(const RBX::PartInstance **)selectiona);
  else
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(src[0]);
  v32 = (RBX::PartOperation *)propertyParent_1->_vptr$sp_counted_base;
  v33 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v34 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)&v71.rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  *(_OWORD *)&v71.rotation.elt[1][1] = v33;
  *(_OWORD *)&v71.rotation.elt[2][2] = v34;
  *(_QWORD *)&propertyParent_9.elt[0][0] = 0x3F8000003F800000LL;
  propertyParent_9.elt[0][2] = 1.0;
  *(_OWORD *)&cframe.rotation.elt[2][2] = v34;
  *(_OWORD *)&cframe.rotation.elt[1][1] = v33;
  *(_OWORD *)&cframe.rotation.elt[0][0] = *(_OWORD *)&v71.rotation.elt[0][0];
  v35 = RBX::CSGOperations2::csgSurface(this, tree, v32, (const G3D::Vector3 *)&propertyParent_9, 1, cframe);
  v9 = v35;
  if ( v35 )
  {
    RBX::CSGOperations2::reportError(this, v35);
    goto LABEL_23;
  }
  v37 = (__int64 *)*((_QWORD *)&selectiona + 1);
  v36 = (__int64 *)selectiona;
  v38 = *(RBX::Instance **)(*(_QWORD *)selectiona + 88LL);
  if ( (_QWORD)selectiona != *((_QWORD *)&selectiona + 1) )
  {
    do
    {
      v39 = *v36;
      v40 = (volatile signed __int32 *)v36[1];
      if ( v40 )
      {
        _InterlockedAdd(v40 + 2, 1u);
        v41 = *(RBX::Instance **)(v39 + 88);
        if ( !_InterlockedSub(v40 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
          if ( !_InterlockedSub(v40 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
        }
        if ( v38 != v41 )
        {
LABEL_72:
          v38 = (RBX::Instance *)*((_QWORD *)this->mDatamodel + 99);
          goto LABEL_73;
        }
      }
      else if ( v38 != *(RBX::Instance **)(v39 + 88) )
      {
        goto LABEL_72;
      }
      v36 += 2;
    }
    while ( v36 != v37 );
    v38 = *(RBX::Instance **)(*(_QWORD *)selectiona + 88LL);
    if ( stru_2AB7B08.value )
      goto LABEL_75;
    goto LABEL_74;
  }
LABEL_73:
  if ( !stru_2AB7B08.value )
LABEL_74:
    RBX::Instance::setParentInternal((RBX::Instance *)propertyParent_1->_vptr$sp_counted_base, v38, 0);
LABEL_75:
  v42 = (RBX::Instance *)propertyParent_1->_vptr$sp_counted_base;
  std::vector<boost::shared_ptr<RBX::PartInstance>>::vector(
    (std::vector<boost::shared_ptr<RBX::PartInstance>> *)&v63,
    (const std::vector<boost::shared_ptr<RBX::PartInstance>> *)&selectiona);
  v43 = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)propertyParent_1->_vptr$sp_counted_base);
  *(_OWORD *)v68 = 0x3F800000u;
  *(_OWORD *)&v68[16] = 0x3F800000u;
  *(_DWORD *)&v68[32] = 1065353216;
  _mm_storel_ps((double *)&v68[36], (__m128)0LL);
  HIDWORD(v69) = 0;
  G3D::Matrix3::transpose(&propertyParent_9, &v43->rotation);
  *(G3D::Matrix3 *)v68 = propertyParent_9;
  G3D::Matrix3::operator-(&propertyParent_9, (const G3D::Matrix3 *)v68);
  x_low = (__m128)LODWORD(v43->translation.x);
  y_low = (__m128)LODWORD(v43->translation.y);
  z_low = (__m128)LODWORD(v43->translation.z);
  v47 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(z_low, z_low, 224),
            _mm_unpacklo_ps((__m128)LODWORD(propertyParent_9.elt[0][2]), (__m128)LODWORD(propertyParent_9.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(y_low, y_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(propertyParent_9.elt[0][1]), (__m128)LODWORD(propertyParent_9.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(propertyParent_9.elt[0][0]), (__m128)LODWORD(propertyParent_9.elt[1][0])))));
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * propertyParent_9.elt[2][2])
                    + (float)((float)(y_low.m128_f32[0] * propertyParent_9.elt[2][1])
                            + (float)(x_low.m128_f32[0] * propertyParent_9.elt[2][0]));
  _mm_storel_ps((double *)&v68[36], v47);
  HIDWORD(v69) = z_low.m128_i32[0];
  setOperationChildren(
    v42,
    &v63,
    this->mDatamodel,
    v48,
    v49,
    v50,
    *(_QWORD *)v68,
    *(_QWORD *)&v68[8],
    *(_QWORD *)&v68[16],
    *(_QWORD *)&v68[24],
    *(_QWORD *)&v68[32],
    v69);
  v51 = (char *)v63;
  if ( v63 )
  {
    v52 = v64;
    if ( v64 == v63 )
    {
      v54 = v63;
    }
    else
    {
      do
      {
        v53 = (volatile signed __int32 *)*((_QWORD *)v52 - 1);
        if ( v53 )
        {
          if ( !_InterlockedSub(v53 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
            if ( !_InterlockedSub(v53 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
          }
        }
        v52 -= 16;
      }
      while ( v51 != v52 );
      v54 = v63;
    }
    v64 = v51;
    operator delete(v54);
  }
  if ( stru_2AB7B08.value )
    RBX::Instance::setParentInternal((RBX::Instance *)propertyParent_1->_vptr$sp_counted_base, v38, 0);
  v9 = 0;
  RBX::CSGOperations2::reportError(this, 0);
LABEL_23:
  v16 = selectiona;
  if ( (_QWORD)selectiona )
  {
    v17 = *((_QWORD *)&selectiona + 1);
    if ( *((_QWORD *)&selectiona + 1) == (_QWORD)selectiona )
    {
      v19 = (void *)selectiona;
    }
    else
    {
      do
      {
        v18 = *(volatile signed __int32 **)(v17 - 8);
        if ( v18 )
        {
          if ( !_InterlockedSub(v18 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
            if ( !_InterlockedSub(v18 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
          }
        }
        v17 -= 16;
      }
      while ( v16 != v17 );
      v19 = (void *)selectiona;
    }
    *((_QWORD *)&selectiona + 1) = v16;
    operator delete(v19);
  }
  v20 = (volatile signed __int32 *)src[1];
  if ( src[1] )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&src[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  return v9;
}


// Address: 0x1f55b40 | Name: _ZL17inheritPropertiesRN3RBX13PartOperationERKNS_12PartInstanceE
void __fastcall inheritProperties(RBX::PartOperation *dst, const RBX::PartInstance *src)
{
  __m128 v2; // xmm0
  RBX::PartMaterial RenderMaterial; // eax
  float TransparencyUi; // xmm0_4
  bool Anchored; // al
  bool CanCollide; // al
  float Elasticity; // xmm0_4
  float Friction; // xmm0_4
  const RBX::PhysicalProperties *PhysicalProperties; // rax
  RBX::Color3 value; // [rsp+8h] [rbp-20h] BYREF
  RBX::Color3 Color3; // 0:kr00_12.12

  Color3 = RBX::PartInstance::getColor3(src);
  v2.m128_i32[0] = LODWORD(Color3.r);
  v2.m128_i32[1] = LODWORD(Color3.g);
  _mm_storel_ps((double *)&value.r, v2);
  value.b = Color3.b;
  RBX::PartInstance::setColor3((RBX::PartInstance *)dst, &value);
  RenderMaterial = RBX::PartInstance::getRenderMaterial(src);
  (*(void (__fastcall **)(RBX::PartOperation *, _QWORD))(*(_QWORD *)dst + 600LL))(dst, (unsigned int)RenderMaterial);
  (*(void (__fastcall **)(RBX::PartOperation *, float))(*(_QWORD *)dst + 616LL))(dst, src->reflectance);
  TransparencyUi = RBX::PartInstance::getTransparencyUi(src);
  (*(void (__fastcall **)(RBX::PartOperation *, float))(*(_QWORD *)dst + 608LL))(dst, TransparencyUi);
  Anchored = RBX::PartInstance::getAnchored(src);
  (*(void (__fastcall **)(RBX::PartOperation *, bool))(*(_QWORD *)dst + 560LL))(dst, Anchored);
  CanCollide = RBX::PartInstance::getCanCollide(src);
  (*(void (__fastcall **)(RBX::PartOperation *, bool))(*(_QWORD *)dst + 552LL))(dst, CanCollide);
  Elasticity = RBX::PartInstance::getElasticity(src);
  (*(void (__fastcall **)(RBX::PartOperation *, float))(*(_QWORD *)dst + 528LL))(dst, Elasticity);
  Friction = RBX::PartInstance::getFriction(src);
  (*(void (__fastcall **)(RBX::PartOperation *, float))(*(_QWORD *)dst + 520LL))(dst, Friction);
  PhysicalProperties = RBX::PartInstance::getPhysicalProperties(src);
  (*(void (__fastcall **)(RBX::PartOperation *, const RBX::PhysicalProperties *))(*(_QWORD *)dst + 536LL))(
    dst,
    PhysicalProperties);
}


// Address: 0x1f55c30 | Name: _ZL20setOperationChildrenPN3RBX13PartOperationENSt3__16vectorIN5boost10shared_ptrINS_12PartInstanceEEENS2_9allocatorIS7_EEEEN3G3D15CoordinateFrameEPNS_9DataModelE
__int64 __fastcall setOperationChildren(
        RBX::Instance *a1,
        __int64 *a2,
        RBX::ServiceProvider *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        double a18,
        __int128 a19)
{
  __int64 v19; // r14
  __int64 i; // r12
  RBX::PartInstance *v21; // r13
  volatile signed __int32 *v22; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // r15
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v27; // xmm3
  __int64 v28; // r14
  __int64 v29; // rbp
  volatile signed __int32 *v30; // rbx
  void *v31; // rdi
  RBX::ServiceProvider *v32; // rbp
  const char *v33; // rdx
  const RBX::ServiceProvider *v34; // rbx
  RBX::CSGDictionaryService *v35; // rdi
  RBX::NonReplicatedCSGDictionaryService *v36; // rdi
  __int64 v37; // r12
  __int64 v38; // r14
  RBX::Instance *v39; // rbx
  volatile signed __int32 *v40; // rbp
  __int128 result; // [rsp+10h] [rbp-2F8h] BYREF
  void *ptr; // [rsp+20h] [rbp-2E8h]
  __m128i v45; // [rsp+30h] [rbp-2D8h] BYREF
  void *v46; // [rsp+40h] [rbp-2C8h]
  __int64 *v47; // [rsp+50h] [rbp-2B8h]
  RBX::ServiceProvider *v48; // [rsp+58h] [rbp-2B0h]
  __m128i v49; // [rsp+60h] [rbp-2A8h] BYREF
  void *v50; // [rsp+70h] [rbp-298h]
  G3D::Matrix3 v51; // [rsp+80h] [rbp-288h] BYREF
  __int128 v52; // [rsp+D8h] [rbp-230h]
  void *v53[2]; // [rsp+E8h] [rbp-220h]
  int v54; // [rsp+F8h] [rbp-210h]
  _QWORD v55[18]; // [rsp+100h] [rbp-208h] BYREF
  int v56; // [rsp+190h] [rbp-178h]
  G3D::Matrix3 v57; // [rsp+1A0h] [rbp-168h] BYREF
  __int64 v58; // [rsp+1C4h] [rbp-144h] BYREF
  __int32 v59; // [rsp+1CCh] [rbp-13Ch]
  __int128 v60; // [rsp+1F8h] [rbp-110h]
  void *v61[2]; // [rsp+208h] [rbp-100h]
  int v62; // [rsp+218h] [rbp-F0h]
  _QWORD v63[18]; // [rsp+220h] [rbp-E8h] BYREF
  int v64; // [rsp+2B0h] [rbp-58h]
  __m128i v65[4]; // [rsp+2C0h] [rbp-48h] BYREF

  v48 = a3;
  v19 = *a2;
  v47 = a2;
  for ( i = a2[1]; v19 != i; v19 += 16 )
  {
    v21 = *(RBX::PartInstance **)v19;
    v22 = *(volatile signed __int32 **)(v19 + 8);
    if ( v22 )
      _InterlockedAdd(v22 + 2, 1u);
    if ( stru_2AB7B08.value )
      RBX::Instance::setParentInternal(v21, a1, 0);
    (*((void (__fastcall **)(RBX::PartInstance *))v21->_vptr$EventSource + 73))(v21);
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v21);
    G3D::Matrix3::operator*(&v51, (const G3D::Matrix3 *)&a15, &CoordinateFrame->rotation);
    x_low = (__m128)LODWORD(CoordinateFrame->translation.x);
    y_low = (__m128)LODWORD(CoordinateFrame->translation.y);
    z_low = (__m128)LODWORD(CoordinateFrame->translation.z);
    v27 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)((char *)&a19 + 4),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(z_low, z_low, 224),
                _mm_unpacklo_ps((__m128)(unsigned int)a16, (__m128)HIDWORD(a17))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(y_low, y_low, 224),
                  _mm_unpacklo_ps((__m128)HIDWORD(a15), (__m128)(unsigned int)a17)),
                _mm_mul_ps(
                  _mm_shuffle_ps(x_low, x_low, 224),
                  _mm_unpacklo_ps((__m128)(unsigned int)a15, (__m128)HIDWORD(a16))))));
    z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * *(float *)&a19)
                              + (float)((float)(y_low.m128_f32[0] * *((float *)&a18 + 1))
                                      + (float)(x_low.m128_f32[0] * *(float *)&a18)))
                      + *((float *)&a19 + 3);
    v57 = v51;
    _mm_storel_ps((double *)&v58, v27);
    v59 = z_low.m128_i32[0];
    (*((void (__fastcall **)(RBX::PartInstance *, G3D::Matrix3 *))v21->_vptr$EventSource + 62))(v21, &v57);
    if ( !stru_2AB7B08.value )
      RBX::Instance::setParentInternal(v21, a1, 0);
    if ( v22 )
    {
      if ( !_InterlockedSub(v22 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
        if ( !_InterlockedSub(v22 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      }
    }
  }
  *(_QWORD *)&v57.elt[1][1] = &off_28751D8;
  v63[0] = &off_2875320;
  v65[0] = (__m128i)(unsigned __int64)&off_28752F8;
  *(_OWORD *)&v57.elt[0][0] = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v63, v57.elt[2]);
  v63[17] = 0;
  v64 = -1;
  *(_QWORD *)&v57.elt[0][0] = &off_28751B0;
  v63[0] = off_2875200;
  *(_QWORD *)&v57.elt[1][1] = &off_28751D8;
  std::streambuf::basic_streambuf(v57.elt[2]);
  *(_QWORD *)&v57.elt[2][0] = &off_28753A8;
  *(_OWORD *)v61 = 0;
  v60 = 0;
  v62 = 24;
  RBX::SerializerBinary::serialize(&v57.elt[1][1], a1, 0, 0);
  std::stringbuf::str((__int64)&v49, (__int64)v57.elt[2]);
  v46 = v50;
  v45 = _mm_load_si128(&v49);
  v49 = 0;
  v50 = 0;
  RBX::PartOperation::setChildData((RBX::PartOperation *)a1, (const RBX::BinaryString *)&v45);
  std::stringbuf::str((__int64)&result, (__int64)v57.elt[2]);
  *(_QWORD *)&v51.elt[1][1] = &off_28751D8;
  v55[0] = &off_2875320;
  *(__m128i *)&v51.elt[0][0] = _mm_load_si128(v65);
  std::ios_base::init((std::ios_base *)v55, v51.elt[2]);
  v55[17] = 0;
  v56 = -1;
  *(_QWORD *)&v51.elt[0][0] = &off_28751B0;
  v55[0] = off_2875200;
  *(_QWORD *)&v51.elt[1][1] = &off_28751D8;
  std::streambuf::basic_streambuf(v51.elt[2]);
  *(_QWORD *)&v51.elt[2][0] = &off_28753A8;
  *(_OWORD *)v53 = 0;
  v52 = 0;
  v54 = 24;
  std::stringbuf::str((std::stringbuf *)v51.elt[2], (const std::stringbuf::string_type *)&result);
  if ( (result & 1) != 0 )
    operator delete(ptr);
  result = 0;
  ptr = 0;
  RBX::SerializerBinary::deserialize((std::istream *)&v51, &result, 0, 0);
  v28 = result;
  if ( (_QWORD)result )
  {
    v29 = *((_QWORD *)&result + 1);
    if ( *((_QWORD *)&result + 1) == (_QWORD)result )
    {
      v31 = (void *)result;
    }
    else
    {
      do
      {
        v30 = *(volatile signed __int32 **)(v29 - 8);
        if ( v30 )
        {
          if ( !_InterlockedSub(v30 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
            if ( !_InterlockedSub(v30 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
          }
        }
        v29 -= 16;
      }
      while ( v28 != v29 );
      v31 = (void *)result;
    }
    *((_QWORD *)&result + 1) = v28;
    operator delete(v31);
  }
  v32 = v48;
  if ( byte_2A34988 )
  {
    if ( (v45.m128i_i8[0] & 1) != 0 )
      v33 = (const char *)v46;
    else
      v33 = &v45.m128i_i8[1];
    FLog::FastLogFormatted(byte_2A34988, "setOperationChildren: children: '%s'", v33);
  }
  v34 = (RBX::ServiceProvider *)((char *)v32 + 136);
  if ( v32 )
  {
    v35 = RBX::ServiceProvider::create<RBX::CSGDictionaryService>((RBX::ServiceProvider *)((char *)v32 + 136));
  }
  else
  {
    v34 = 0;
    v35 = 0;
  }
  RBX::CSGDictionaryService::insertMesh(v35, (RBX::PartOperation *)a1);
  if ( v32 )
    v36 = RBX::ServiceProvider::create<RBX::NonReplicatedCSGDictionaryService>(v34);
  else
    v36 = 0;
  RBX::NonReplicatedCSGDictionaryService::storeData(v36, (RBX::PartOperation *)a1, 0);
  v37 = *v47;
  v38 = v47[1];
  if ( *v47 != v38 )
  {
    do
    {
      v39 = *(RBX::Instance **)v37;
      v40 = *(volatile signed __int32 **)(v37 + 8);
      if ( v40 )
        _InterlockedAdd(v40 + 2, 1u);
      if ( byte_2A34988 )
        FLog::FastLogFormatted(byte_2A34988, "setOperationChildren: deleting instance");
      RBX::Instance::setParentInternal(v39, 0, 0);
      if ( v40 )
      {
        if ( !_InterlockedSub(v40 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
          if ( !_InterlockedSub(v40 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
        }
      }
      v37 += 16;
    }
    while ( v37 != v38 );
  }
  *(_QWORD *)&v51.elt[0][0] = &off_28751B0;
  v55[0] = off_2875200;
  *(_QWORD *)&v51.elt[1][1] = &off_28751D8;
  *(_QWORD *)&v51.elt[2][0] = &off_28753A8;
  if ( (v52 & 1) != 0 )
    operator delete(v53[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v51, off_2875218);
  std::ios::~ios();
  if ( (v45.m128i_i8[0] & 1) != 0 )
    operator delete(v46);
  *(_QWORD *)&v57.elt[0][0] = &off_28751B0;
  v63[0] = off_2875200;
  *(_QWORD *)&v57.elt[1][1] = &off_28751D8;
  *(_QWORD *)&v57.elt[2][0] = &off_28753A8;
  if ( (v60 & 1) != 0 )
    operator delete(v61[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v57, off_2875218);
  return std::ios::~ios();
}


// Address: 0x1f565d0 | Name: _ZN3RBX14CSGOperations214asyncOperationEN5boost10shared_ptrINS_8InstanceEEENS2_IKNSt3__16vectorIS4_NS5_9allocatorIS4_EEEEEENS_11operation_tENS_17CollisionFidelityENS_14RenderFidelityENS1_8functionIFvS4_iEEE
void __fastcall RBX::CSGOperations2::asyncOperation(
        RBX::CSGOperations2 *this,
        boost::shared_ptr<RBX::Instance> baseInst,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > parts,
        RBX::operation_t op,
        __int64 *collisionFidelity)
{
  unsigned int px; // r14d
  boost::detail::sp_counted_base *v6; // r15
  RBX::Profiler::Token v7; // rbx
  const boost::shared_ptr<RBX::Instance> *v8; // r13
  const boost::shared_ptr<RBX::Instance> *v9; // rbx
  std::function<void ()>::__base *v10; // r15
  bool i; // cl
  boost::detail::sp_counted_base *v12; // rax
  std::function<void ()>::__base *v13; // r15
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v14; // rax
  std::function<void ()>::__base *v15; // rbx
  __int64 v16; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *v18; // rax
  boost::detail::sp_counted_base *v19; // r15
  __int64 v20; // rax
  int v21; // ecx
  volatile signed __int32 *v22; // rbx
  char *v23; // rbp
  __int64 v24; // rax
  __int128 v25; // xmm0
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  _QWORD *v27; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v28; // rbx
  std::__tree_node_base<void *> *v29; // r14
  __int64 v30; // rbp
  RBX::Reflection::ClassDescriptor *v31; // rax
  volatile signed __int32 *v32; // rbp
  boost::detail::function::vtable_base *vtable; // rsi
  volatile signed __int32 *right; // rax
  const RBX::ContentId *v35; // rsi
  RBX::NonReplicatedCSGDictionaryService *v36; // rax
  _QWORD *v37; // rdi
  boost::detail::function::vtable_base **v38; // rax
  volatile signed __int32 *v39; // rcx
  RBX::ThreadPool *v40; // rbp
  RBX::ContentProvider *v41; // r14
  __int64 v42; // rax
  std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__iter_pointer begin_node; // rbp
  __int64 v44; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v45; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *v46; // r12
  _QWORD *v47; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v48; // rax
  std::__tree_node_base<void *> **p_left; // r14
  unsigned __int64 v50; // rcx
  _QWORD *v51; // rcx
  std::__tree_node_base<void *> *v52; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v53; // rcx
  _QWORD *v54; // rcx
  std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> *left; // rax
  __int64 v56; // rbp
  bool v57; // zf
  CSGAssetFetchContinuator *obj_ptr; // rbx
  boost::detail::sp_counted_base *v59; // rbp
  void (__fastcall *v60)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v61; // rbx
  __int64 v62; // rax
  void (__fastcall *v63)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  _QWORD *v64; // r15
  unsigned __int64 v65; // rax
  _BYTE *v66; // rdi
  boost::detail::sp_counted_base *v67; // rax
  volatile signed __int32 *v68; // rbx
  void (__fastcall *v69)(char *, char *, __int64); // rax
  volatile signed __int32 *v70; // rbx
  void (__fastcall *v71)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v72; // rbx
  void (__fastcall *v73)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v74; // rbx
  void (__fastcall *v75)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v76; // rbx
  void (__fastcall *v77)(__int128 *, __int128 *, __int64); // rax
  const std::string *AssetTypeSolidModel; // rax
  void (__fastcall *v79)(_QWORD *, _QWORD *, __int64); // rax
  boost::detail::sp_counted_base *v80; // rbx
  void (__fastcall *v81)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v82; // rbx
  boost::detail::function::vtable_base *v83; // rbx
  void **p_manager; // rax
  boost::detail::function::vtable_base *v85; // rbp
  boost::detail::function::vtable_base *v86; // rdi
  __int64 v87; // r14
  __int64 v88; // rbp
  volatile signed __int32 *v89; // rbx
  void *v90; // rdi
  std::function<void ()>_0 callback; // [rsp+0h] [rbp-4B8h] BYREF
  boost::function<void (boost::shared_ptr<RBX::Instance>,int)> ptr; // [rsp+30h] [rbp-488h] BYREF
  std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> ppx; // [rsp+50h] [rbp-468h] BYREF
  __int128 v94; // [rsp+68h] [rbp-450h] BYREF
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::PartOperation>> > v95; // [rsp+78h] [rbp-440h] BYREF
  unsigned int pi; // [rsp+8Ch] [rbp-42Ch]
  RBX::Profiler::Token token; // [rsp+90h] [rbp-428h]
  uint64_t enterTimestamp; // [rsp+98h] [rbp-420h]
  __int64 v99; // [rsp+A0h] [rbp-418h] BYREF
  __int128 v100; // [rsp+A8h] [rbp-410h] BYREF
  __int64 v101; // [rsp+B8h] [rbp-400h]
  __int64 v102; // [rsp+C0h] [rbp-3F8h]
  __int64 v103; // [rsp+C8h] [rbp-3F0h]
  __int128 v104; // [rsp+D0h] [rbp-3E8h] BYREF
  __int64 v105; // [rsp+E0h] [rbp-3D8h]
  __int128 v106; // [rsp+E8h] [rbp-3D0h]
  unsigned __int64 v107; // [rsp+F8h] [rbp-3C0h]
  int v108; // [rsp+100h] [rbp-3B8h]
  std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> instanceMap; // [rsp+108h] [rbp-3B0h] BYREF
  unsigned __int64 v110; // [rsp+120h] [rbp-398h] BYREF
  _QWORD v111[3]; // [rsp+128h] [rbp-390h] BYREF
  boost::shared_ptr<RBX::Instance> a0; // [rsp+140h] [rbp-378h] BYREF
  boost::enable_if_c<true,int>::type v113[8]; // [rsp+150h] [rbp-368h] BYREF
  boost::enable_if_c<true,int>::type *v114; // [rsp+170h] [rbp-348h]
  boost::detail::sp_counted_base *v115; // [rsp+180h] [rbp-338h]
  unsigned __int64 v116; // [rsp+188h] [rbp-330h]
  __int128 v117; // [rsp+190h] [rbp-328h] BYREF
  __int64 v118; // [rsp+1A0h] [rbp-318h]
  _BYTE v119[32]; // [rsp+1B0h] [rbp-308h] BYREF
  _BYTE *v120; // [rsp+1D0h] [rbp-2E8h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::PartOperation>> > v121; // [rsp+1E0h] [rbp-2D8h]
  _BYTE v122[32]; // [rsp+1F0h] [rbp-2C8h] BYREF
  _BYTE *v123; // [rsp+210h] [rbp-2A8h]
  _BYTE v124[32]; // [rsp+220h] [rbp-298h] BYREF
  _BYTE *v125; // [rsp+240h] [rbp-278h]
  boost::detail::sp_counted_base *v126; // [rsp+250h] [rbp-268h]
  unsigned __int64 v127; // [rsp+258h] [rbp-260h]
  __int128 v128; // [rsp+260h] [rbp-258h] BYREF
  __int64 v129; // [rsp+270h] [rbp-248h]
  _BYTE v130[32]; // [rsp+280h] [rbp-238h] BYREF
  _BYTE *v131; // [rsp+2A0h] [rbp-218h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::PartOperation>> > v132; // [rsp+2B0h] [rbp-208h]
  boost::detail::sp_counted_base *v133; // [rsp+2C0h] [rbp-1F8h]
  unsigned __int64 v134; // [rsp+2C8h] [rbp-1F0h]
  __int128 v135; // [rsp+2D0h] [rbp-1E8h] BYREF
  __int64 v136; // [rsp+2E0h] [rbp-1D8h]
  _BYTE v137[32]; // [rsp+2F0h] [rbp-1C8h] BYREF
  _BYTE *v138; // [rsp+310h] [rbp-1A8h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::PartOperation>> > v139; // [rsp+320h] [rbp-198h]
  boost::detail::sp_counted_base *v140; // [rsp+330h] [rbp-188h]
  unsigned __int64 v141; // [rsp+338h] [rbp-180h]
  __int128 v142; // [rsp+340h] [rbp-178h] BYREF
  __int64 v143; // [rsp+350h] [rbp-168h]
  _BYTE v144[32]; // [rsp+360h] [rbp-158h] BYREF
  _BYTE *v145; // [rsp+380h] [rbp-138h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::PartOperation>> > v146; // [rsp+390h] [rbp-128h]
  boost::detail::shared_count v147; // [rsp+3A0h] [rbp-118h] BYREF
  unsigned __int64 v148; // [rsp+3A8h] [rbp-110h]
  __int128 v149; // [rsp+3B0h] [rbp-108h] BYREF
  __int64 v150; // [rsp+3C0h] [rbp-F8h]
  _BYTE v151[32]; // [rsp+3D0h] [rbp-E8h] BYREF
  _BYTE *v152; // [rsp+3F0h] [rbp-C8h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::PartOperation>> > v153; // [rsp+400h] [rbp-B8h]
  boost::function<void ()>_0 __x; // [rsp+410h] [rbp-A8h] BYREF
  __int64 v155; // [rsp+430h] [rbp-88h]
  _BYTE v156[32]; // [rsp+440h] [rbp-78h] BYREF
  _BYTE *v157; // [rsp+460h] [rbp-58h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::PartOperation>> > v158; // [rsp+470h] [rbp-48h]
  unsigned __int64 v159; // [rsp+480h] [rbp-38h]

  *((_DWORD *)&ptr.functor.data + 4) = op;
  pi = (unsigned int)parts.pn.pi_;
  px = (unsigned int)parts.px;
  v6 = baseInst.pn.pi_;
  v159 = __readfsqword(0x28u);
  memset(&callback.__buf_.__lx[16], 0, 24);
  if ( !(_BYTE)byte_2AB7BA8 && __cxa_guard_acquire(&byte_2AB7BA8) )
  {
    qword_2AB7BA0 = RBX::Profiler::getToken("CSG", "asyncOp issue", -1);
    __cxa_guard_release(&byte_2AB7BA8);
  }
  v7 = qword_2AB7BA0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB7BA0);
  token = v7;
  *(_QWORD *)&callback.__buf_.__lx[8] = this;
  RBX::CSGOperations2::reportAttempt(this);
  v8 = (const boost::shared_ptr<RBX::Instance> *)*v6->_vptr$sp_counted_base;
  v9 = (const boost::shared_ptr<RBX::Instance> *)*((_QWORD *)v6->_vptr$sp_counted_base + 1);
  v10 = *(std::function<void ()>::__base **)&callback.__buf_.__lx[24];
  for ( i = *(std::function<void ()>::__base **)&callback.__buf_.__lx[24] == callback.__f_;
        v9 != v8;
        i = v10 == callback.__f_ )
  {
    if ( i )
    {
      std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
        (std::vector<boost::shared_ptr<RBX::Instance>> *)&callback.__buf_.__lx[16],
        v8);
      v10 = *(std::function<void ()>::__base **)&callback.__buf_.__lx[24];
    }
    else
    {
      v10->_vptr$__base = (int (**)(void))v8->px;
      v12 = v8->pn.pi_;
      v10[1]._vptr$__base = (int (**)(void))v12;
      if ( v12 )
      {
        _InterlockedAdd(&v12->use_count_, 1u);
        v10 = *(std::function<void ()>::__base **)&callback.__buf_.__lx[24];
      }
      v10 += 2;
      *(_QWORD *)&callback.__buf_.__lx[24] = v10;
    }
    ++v8;
  }
  if ( i )
  {
    std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
      (std::vector<boost::shared_ptr<RBX::Instance>> *)&callback.__buf_.__lx[16],
      (const boost::shared_ptr<RBX::Instance> *)baseInst.px);
    v13 = *(std::function<void ()>::__base **)&callback.__buf_.__lx[24];
  }
  else
  {
    v10->_vptr$__base = baseInst.px->_vptr$EventSource;
    v14 = baseInst.px->weak_this_.px;
    v10[1]._vptr$__base = (int (**)(void))v14;
    if ( v14 )
    {
      _InterlockedAdd(
        (volatile signed __int32 *)&v14->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
      v10 = *(std::function<void ()>::__base **)&callback.__buf_.__lx[24];
    }
    v13 = v10 + 2;
    *(_QWORD *)&callback.__buf_.__lx[24] = v13;
  }
  v15 = *(std::function<void ()>::__base **)&callback.__buf_.__lx[16];
  if ( *(std::function<void ()>::__base **)&callback.__buf_.__lx[16] != v13 )
  {
    while ( 1 )
    {
      v16 = *((_QWORD *)v15->_vptr$__base + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v16 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v15 += 2;
      if ( v13 == v15 )
        goto LABEL_17;
    }
    strcpy((char *)(*(_QWORD *)&callback.__buf_.__lx[8] + 524LL), "Selection contains CSG-incompatible instances");
    RBX::CSGOperations2::reportError(*(RBX::CSGOperations2 **)&callback.__buf_.__lx[8], -17);
    a0 = 0;
    boost::function2<void,boost::shared_ptr<RBX::Instance>,int>::operator()(
      (const boost::function2<void,boost::shared_ptr<RBX::Instance>,int> *)collisionFidelity,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(4294967279LL, &a0),
      v21);
    v22 = (volatile signed __int32 *)a0.pn.pi_;
    if ( a0.pn.pi_ )
    {
      if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
        if ( !_InterlockedSub(v22 + 3, 1u) )
          goto LABEL_324;
      }
    }
    goto LABEL_325;
  }
LABEL_17:
  v18 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)operator new(0x18u);
  *(_OWORD *)&v18->__left_ = 0;
  v18[2].__left_ = 0;
  ppx.__tree_.__begin_node_ = v18;
  ppx.__tree_.__pair1_.__value_.__left_ = 0;
  boost::detail::sp_pointer_construct<std::vector<boost::shared_ptr<RBX::Instance>>,std::vector<boost::shared_ptr<RBX::Instance>>>(
    (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)&ppx,
    (std::vector<boost::shared_ptr<RBX::Instance>> *)v18,
    (boost::detail::shared_count *)&ppx.__tree_.__pair1_);
  v19 = *(boost::detail::sp_counted_base **)&callback.__buf_.__lx[8];
  *(_OWORD *)&instanceMap.__tree_.__pair1_.__value_.__left_ = 0;
  instanceMap.__tree_.__begin_node_ = &instanceMap.__tree_.__pair1_.__value_;
  RBX::Instance::cloneInstances(
    ppx.__tree_.__begin_node_,
    &instanceMap,
    &callback.__buf_.__lx[16],
    RBX::CreatorRole::SerializationCreator,
    0,
    0);
  v102 = *(_QWORD *)&callback.__buf_.__lx[8];
  v103 = 0;
  v20 = *collisionFidelity;
  if ( *collisionFidelity )
  {
    v103 = *collisionFidelity;
    if ( (v20 & 1) != 0 )
    {
      v105 = collisionFidelity[3];
      v104 = *(_OWORD *)(collisionFidelity + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v20 & 0xFFFFFFFFFFFFFFFELL))(
        collisionFidelity + 1,
        &v104,
        0);
    }
  }
  v106 = *(_OWORD *)&ppx.__tree_.__begin_node_;
  if ( ppx.__tree_.__pair1_.__value_.__left_ )
    _InterlockedAdd((volatile signed __int32 *)&ppx.__tree_.__pair1_.__value_.__left_->__right_, 1u);
  v107 = __PAIR64__(pi, px);
  v108 = *((_DWORD *)&ptr.functor.data + 4);
  v125 = 0;
  v23 = (char *)operator new(0x50u);
  *(_QWORD *)v23 = &off_29A47A0;
  *((_QWORD *)v23 + 1) = v102;
  *((_QWORD *)v23 + 2) = 0;
  v24 = v103;
  if ( v103 )
  {
    *((_QWORD *)v23 + 2) = v103;
    if ( (v24 & 1) != 0 )
    {
      *((_QWORD *)v23 + 5) = v105;
      *(_OWORD *)(v23 + 24) = v104;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(&v104, v23 + 24, 0);
    }
  }
  v25 = v106;
  *((_QWORD *)&v106 + 1) = 0;
  *((_OWORD *)v23 + 3) = v25;
  *(_QWORD *)&v106 = 0;
  *((_DWORD *)v23 + 18) = v108;
  *((_QWORD *)v23 + 8) = v107;
  v125 = v23;
  if ( v103 )
  {
    if ( (v103 & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v103 & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(&v104, &v104, 2);
    }
    v103 = 0;
  }
  if ( stru_2AB7B40.value )
  {
    ptr.functor.bound_memfunc_ptr.obj_ptr = operator new(0xA0u);
    if ( v125 )
    {
      if ( v124 == v125 )
      {
        v123 = v122;
        (*(void (**)(void))(*(_QWORD *)v125 + 24LL))();
      }
      else
      {
        v123 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v125 + 16LL))();
      }
    }
    else
    {
      v123 = 0;
    }
    v99 = 0;
    v42 = *collisionFidelity;
    if ( *collisionFidelity )
    {
      v99 = *collisionFidelity;
      if ( (v42 & 1) != 0 )
      {
        v101 = collisionFidelity[3];
        v100 = *(_OWORD *)(collisionFidelity + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v42 & 0xFFFFFFFFFFFFFFFELL))(
          collisionFidelity + 1,
          &v100,
          0);
      }
    }
    v94 = 0;
    ppx.__tree_.__pair3_.__value_ = (unsigned __int64)&v94;
    begin_node = instanceMap.__tree_.__begin_node_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)instanceMap.__tree_.__begin_node_ != &instanceMap.__tree_.__pair1_ )
    {
      v44 = 0;
LABEL_96:
      v46 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)&v94;
      do
      {
        if ( !v44 )
        {
          v46 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)&v94;
          p_left = (std::__tree_node_base<void *> **)&v94;
          if ( (_QWORD)v94 )
            goto LABEL_107;
          goto LABEL_102;
        }
        p_left = &v46[1].__left_;
LABEL_99:
        if ( !*p_left )
          goto LABEL_102;
LABEL_107:
        v54 = &begin_node[1].__left_->__left_;
        if ( v54 )
        {
          do
          {
            left = (std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> *)v54;
            v54 = (_QWORD *)*v54;
          }
          while ( v54 );
        }
        else
        {
          left = (std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> *)begin_node[2].__left_;
          if ( left->__tree_.__begin_node_ != begin_node )
          {
            v56 = (__int64)&begin_node[2];
            do
            {
              left = *(std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> **)(*(_QWORD *)v56 + 16LL);
              v57 = left->__tree_.__begin_node_ == *(std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__iter_pointer *)v56;
              v56 = *(_QWORD *)v56 + 16LL;
            }
            while ( !v57 );
          }
        }
        if ( left == (std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> *)&instanceMap.__tree_.__pair1_ )
          goto LABEL_114;
        v44 = v94;
        begin_node = (std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__iter_pointer)left;
        if ( (__int128 *)ppx.__tree_.__pair3_.__value_ == &v94 )
          goto LABEL_96;
        v45 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v94;
        v46 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)&v94;
        if ( (_QWORD)v94 )
        {
          do
          {
            v46 = v45;
            v45 = v45[1].__left_;
          }
          while ( v45 );
        }
        else
        {
          do
          {
            v47 = &v46->__left_;
            v46 = v46[2].__left_;
          }
          while ( v46->__left_ == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v47 );
        }
        v48 = begin_node[4].__left_;
      }
      while ( v46[4].__left_ < v48 );
      if ( (_QWORD)v94 )
      {
        v46 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v94;
        p_left = (std::__tree_node_base<void *> **)&v94;
        while ( 1 )
        {
          v50 = (unsigned __int64)v46[4].__left_;
          if ( (unsigned __int64)v48 >= v50 )
          {
            if ( v50 >= (unsigned __int64)v48 )
              goto LABEL_99;
            p_left = &v46[1].__left_;
            v51 = &v46[1].__left_->__left_;
            if ( !v51 )
              goto LABEL_102;
          }
          else
          {
            v51 = &v46->__left_->__left_;
            p_left = &v46->__left_;
            if ( !v46->__left_ )
            {
              p_left = &v46->__left_;
              goto LABEL_102;
            }
          }
          v46 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v51;
        }
      }
      p_left = (std::__tree_node_base<void *> **)&v94;
      v46 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)&v94;
LABEL_102:
      v52 = (std::__tree_node_base<void *> *)operator new(0x38u);
      *(_OWORD *)&v52[1].__left_ = *(_OWORD *)&begin_node[4].__left_;
      v53 = begin_node[6].__left_;
      v52[1].__parent_ = v53;
      if ( v53 )
        _InterlockedAdd((volatile signed __int32 *)&v53->__right_, 1u);
      *(_OWORD *)&v52->__left_ = 0;
      v52->__parent_ = v46;
      *p_left = v52;
      if ( *(_QWORD *)ppx.__tree_.__pair3_.__value_ )
      {
        ppx.__tree_.__pair3_.__value_ = *(_QWORD *)ppx.__tree_.__pair3_.__value_;
        v52 = *p_left;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>((std::__tree_node_base<void *> *)v94, v52);
      ++*((_QWORD *)&v94 + 1);
      goto LABEL_107;
    }
LABEL_114:
    obj_ptr = (CSGAssetFetchContinuator *)ptr.functor.bound_memfunc_ptr.obj_ptr;
    if ( **(_QWORD **)&callback.__buf_.__lx[8] )
      RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)(**(_QWORD **)&callback.__buf_.__lx[8]
                                                                                      + 136LL));
    CSGAssetFetchContinuator::CSGAssetFetchContinuator(
      obj_ptr,
      callback,
      ptr,
      ppx,
      (RBX::DataModel *)v122,
      (RBX::ContentProvider *)&v99);
    __x.vtable = (boost::detail::function::vtable_base *)obj_ptr;
    __x.functor.obj_ptr = 0;
    boost::detail::shared_count::shared_count<CSGAssetFetchContinuator>(&v147, obj_ptr);
    v59 = (boost::detail::sp_counted_base *)__x.functor.obj_ptr;
    __x.functor.obj_ptr = v147.pi_;
    v147.pi_ = v59;
    if ( v59 )
    {
      if ( !_InterlockedSub(&v59->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 2))(v59);
        if ( !_InterlockedSub(&v59->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 3))(v59);
      }
    }
    boost::enable_shared_from_this<CSGAssetFetchContinuator>::_internal_accept_owner<CSGAssetFetchContinuator,CSGAssetFetchContinuator>(
      obj_ptr,
      (const boost::shared_ptr<CSGAssetFetchContinuator> *)&__x,
      obj_ptr);
    std::__tree<std::__value_type<RBX::Instance const*,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<RBX::Instance const*,std::__value_type<RBX::Instance const*,boost::shared_ptr<RBX::Instance>>,std::less<RBX::Instance const*>,true>,std::allocator<std::__value_type<RBX::Instance const*,boost::shared_ptr<RBX::Instance>>>>::destroy(
      (std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > > *)&ppx.__tree_.__pair3_,
      (std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__node_pointer)v94);
    if ( v99 )
    {
      if ( (v99 & 1) == 0 )
      {
        v60 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v99 & 0xFFFFFFFFFFFFFFFELL);
        if ( v60 )
          v60(&v100, &v100, 2);
      }
      v99 = 0;
    }
    if ( v122 == v123 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v123 + 32LL))(v123);
    }
    else if ( v123 )
    {
      (*(void (**)(void))(*(_QWORD *)v123 + 40LL))();
    }
    CSGAssetFetchContinuator::launchAsyncFetches((CSGAssetFetchContinuator *)__x.vtable);
    v61 = (volatile signed __int32 *)__x.functor.obj_ptr;
    if ( __x.functor.obj_ptr )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)__x.functor.obj_ptr + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 16LL))(v61);
        if ( !_InterlockedSub(v61 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
      }
    }
  }
  else
  {
    memset(&ptr, 0, 24);
    v27 = operator new(0x18u);
    *(_OWORD *)v27 = 0;
    v27[2] = 0;
    v95.px = v27;
    v95.pn.pi_ = 0;
    boost::detail::sp_pointer_construct<std::vector<boost::shared_ptr<RBX::PartOperation>>,std::vector<boost::shared_ptr<RBX::PartOperation>>>(
      &v95,
      (std::vector<boost::shared_ptr<RBX::PartOperation>> *)v27,
      &v95.pn);
    v28 = ppx.__tree_.__begin_node_->__left_;
    v29 = ppx.__tree_.__begin_node_[1].__left_;
    if ( ppx.__tree_.__begin_node_->__left_ != v29 )
    {
      do
      {
        if ( v28->__left_
          && (v30 = *(_QWORD *)&v28->__left_->__is_black_,
              v31 = Class_getDescriptorPtr(0),
              *(unsigned __int16 *)(v30 + 726) - (unsigned int)*((unsigned __int16 *)v31 + 363) <= *((unsigned __int16 *)v31 + 364)) )
        {
          vtable = (boost::detail::function::vtable_base *)v28->__left_;
          __x.vtable = (boost::detail::function::vtable_base *)v28->__left_;
          right = (volatile signed __int32 *)v28->__right_;
          __x.functor.obj_ptr = (void *)right;
          if ( right )
            _InterlockedAdd(right + 2, 1u);
          if ( vtable )
          {
            if ( LOBYTE(vtable[63].manager) )
            {
              v35 = (const RBX::ContentId *)&vtable[64];
              if ( ptr.functor.obj_ptr == (void *)*((_QWORD *)&ptr.functor.data + 1) )
              {
                std::vector<RBX::ContentId>::__push_back_slow_path<RBX::ContentId const&>(
                  (std::vector<RBX::ContentId> *)&ptr,
                  v35);
              }
              else
              {
                std::string::basic_string(ptr.functor.obj_ptr, v35);
                ptr.functor.obj_ptr = (char *)ptr.functor.obj_ptr + 24;
              }
              v37 = v95.px;
              v38 = (boost::detail::function::vtable_base **)*((_QWORD *)v95.px + 1);
              if ( v38 == *((boost::detail::function::vtable_base ***)v95.px + 2) )
              {
                std::vector<boost::shared_ptr<RBX::PartOperation>>::__push_back_slow_path<boost::shared_ptr<RBX::PartOperation> const&>(
                  (std::vector<boost::shared_ptr<RBX::PartOperation>> *)v95.px,
                  (const boost::shared_ptr<RBX::PartOperation> *)&__x);
              }
              else
              {
                *v38 = __x.vtable;
                v39 = (volatile signed __int32 *)__x.functor.obj_ptr;
                v38[1] = (boost::detail::function::vtable_base *)__x.functor.obj_ptr;
                if ( v39 )
                {
                  _InterlockedAdd(v39 + 2, 1u);
                  v38 = (boost::detail::function::vtable_base **)v37[1];
                }
                v37[1] = v38 + 2;
              }
            }
            else
            {
              if ( **(_QWORD **)&callback.__buf_.__lx[8] )
              {
                v36 = RBX::ServiceProvider::create<RBX::NonReplicatedCSGDictionaryService>((const RBX::ServiceProvider *)(**(_QWORD **)&callback.__buf_.__lx[8] + 136LL));
                vtable = __x.vtable;
              }
              else
              {
                v36 = 0;
              }
              RBX::NonReplicatedCSGDictionaryService::retrieveData(v36, (RBX::PartOperation *)vtable);
            }
          }
        }
        else
        {
          *(_OWORD *)&__x.vtable = 0;
        }
        v32 = (volatile signed __int32 *)__x.functor.obj_ptr;
        if ( __x.functor.obj_ptr )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)__x.functor.obj_ptr + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
            if ( !_InterlockedSub(v32 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
          }
        }
        v28 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)v28 + 16);
      }
      while ( v29 != v28 );
      v19 = *(boost::detail::sp_counted_base **)&callback.__buf_.__lx[8];
    }
    if ( ptr.functor.obj_ptr == ptr.vtable )
    {
      v40 = csgThreadPool;
      if ( v125 )
      {
        if ( v124 == v125 )
        {
          v114 = v113;
          (*(void (**)(void))(*(_QWORD *)v125 + 24LL))();
        }
        else
        {
          v114 = (boost::enable_if_c<true,int>::type *)(*(__int64 (**)(void))(*(_QWORD *)v125 + 16LL))();
        }
      }
      else
      {
        v114 = 0;
      }
      boost::function<void ()(void)>::function<std::function<void ()(void)>>(&__x, (__int64)v113);
      RBX::ThreadPool::schedule(v40, &__x);
      if ( __x.vtable )
      {
        if ( ((__int64)__x.vtable & 1) == 0 )
        {
          v63 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)__x.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v63 )
            v63(&__x.functor, &__x.functor, 2);
        }
        __x.vtable = 0;
      }
      if ( v113 == v114 )
      {
        (*(void (__fastcall **)(boost::enable_if_c<true,int>::type *))(*(_QWORD *)v114 + 32LL))(v114);
      }
      else if ( v114 )
      {
        (*(void (**)(void))(*(_QWORD *)v114 + 40LL))();
      }
    }
    else
    {
      if ( v19->_vptr$sp_counted_base )
        v41 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)(v19->_vptr$sp_counted_base
                                                                                              + 17));
      else
        v41 = 0;
      v115 = v19;
      v116 = 0;
      v62 = *collisionFidelity;
      if ( *collisionFidelity )
      {
        v116 = *collisionFidelity;
        if ( (v62 & 1) != 0 )
        {
          v118 = collisionFidelity[3];
          v117 = *(_OWORD *)(collisionFidelity + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v62 & 0xFFFFFFFFFFFFFFFELL))(
            collisionFidelity + 1,
            &v117,
            0);
        }
      }
      if ( v125 )
      {
        if ( v124 == v125 )
        {
          v120 = v119;
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v125 + 24LL))(v125, v119);
        }
        else
        {
          v120 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v125 + 16LL))();
        }
      }
      else
      {
        v120 = 0;
      }
      v121 = v95;
      if ( v95.pn.pi_ )
        _InterlockedAdd(&v95.pn.pi_->use_count_, 1u);
      v126 = v115;
      v127 = 0;
      if ( v116 )
      {
        v127 = v116;
        if ( (v116 & 1) != 0 )
        {
          v129 = v118;
          v128 = v117;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v116 & 0xFFFFFFFFFFFFFFFELL))(&v117, &v128, 0);
        }
      }
      if ( v120 )
      {
        if ( v119 == v120 )
        {
          v131 = v130;
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v120 + 24LL))(v120, v130);
        }
        else
        {
          v131 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v120 + 16LL))();
        }
      }
      else
      {
        v131 = 0;
      }
      v132 = v121;
      if ( v121.pn.pi_ )
        _InterlockedAdd(&v121.pn.pi_->use_count_, 1u);
      v110 = 0;
      v133 = v126;
      v134 = 0;
      if ( v127 )
      {
        v134 = v127;
        if ( (v127 & 1) != 0 )
        {
          v136 = v129;
          v135 = v128;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v127 & 0xFFFFFFFFFFFFFFFELL))(&v128, &v135, 0);
        }
      }
      if ( v131 )
      {
        if ( v130 == v131 )
        {
          v138 = v137;
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v131 + 24LL))(v131, v137);
        }
        else
        {
          v138 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v131 + 16LL))();
        }
      }
      else
      {
        v138 = 0;
      }
      v139 = v132;
      if ( v132.pn.pi_ )
        _InterlockedAdd(&v132.pn.pi_->use_count_, 1u);
      v140 = v133;
      v141 = 0;
      if ( v134 )
      {
        v141 = v134;
        if ( (v134 & 1) != 0 )
        {
          v143 = v136;
          v142 = v135;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v134 & 0xFFFFFFFFFFFFFFFELL))(&v135, &v142, 0);
        }
      }
      if ( v138 )
      {
        if ( v137 == v138 )
        {
          v145 = v144;
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v138 + 24LL))(v138, v144);
        }
        else
        {
          v145 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v138 + 16LL))();
        }
      }
      else
      {
        v145 = 0;
      }
      v146 = v139;
      if ( v139.pn.pi_ )
        _InterlockedAdd(&v139.pn.pi_->use_count_, 1u);
      v147.pi_ = v140;
      v148 = 0;
      if ( v141 )
      {
        v148 = v141;
        if ( (v141 & 1) != 0 )
        {
          v150 = v143;
          v149 = v142;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v141 & 0xFFFFFFFFFFFFFFFELL))(&v142, &v149, 0);
        }
      }
      if ( v145 )
      {
        if ( v144 == v145 )
        {
          v152 = v151;
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v145 + 24LL))(v145, v151);
        }
        else
        {
          v152 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v145 + 16LL))();
        }
      }
      else
      {
        v152 = 0;
      }
      v153 = v146;
      if ( v146.pn.pi_ )
        _InterlockedAdd(&v146.pn.pi_->use_count_, 1u);
      __x.vtable = (boost::detail::function::vtable_base *)v147.pi_;
      __x.functor.obj_ptr = 0;
      if ( v148 )
      {
        __x.functor.obj_ptr = (void *)v148;
        if ( (v148 & 1) != 0 )
        {
          v155 = v150;
          *(_OWORD *)(&__x.functor.data + 8) = v149;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, bool *, _QWORD))(v148 & 0xFFFFFFFFFFFFFFFELL))(
            &v149,
            &__x.functor.type.const_qualified,
            0);
        }
      }
      if ( v152 )
      {
        if ( v151 == v152 )
        {
          v157 = v156;
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v152 + 24LL))(v152, v156);
        }
        else
        {
          v157 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v152 + 16LL))();
        }
      }
      else
      {
        v157 = 0;
      }
      v158 = v153;
      if ( v153.pn.pi_ )
        _InterlockedAdd(&v153.pn.pi_->use_count_, 1u);
      v64 = operator new(0x70u);
      *v64 = __x.vtable;
      v64[1] = 0;
      v65 = (unsigned __int64)__x.functor.obj_ptr;
      if ( __x.functor.obj_ptr )
      {
        v64[1] = __x.functor.obj_ptr;
        if ( (v65 & 1) != 0 )
        {
          v64[4] = v155;
          *((_OWORD *)v64 + 1) = *(_OWORD *)(&__x.functor.data + 8);
        }
        else
        {
          (*(void (__fastcall **)(bool *, _QWORD *, _QWORD))(v65 & 0xFFFFFFFFFFFFFFFELL))(
            &__x.functor.type.const_qualified,
            v64 + 2,
            0);
        }
      }
      v66 = v157;
      if ( v157 )
      {
        if ( v156 == v157 )
        {
          v64[10] = v64 + 6;
          (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v66 + 24LL))(v66);
        }
        else
        {
          v64[10] = (*(__int64 (**)(void))(*(_QWORD *)v157 + 16LL))();
        }
      }
      else
      {
        v64[10] = 0;
      }
      v64[12] = v158.px;
      v67 = v158.pn.pi_;
      v64[13] = v158.pn.pi_;
      if ( v67 )
      {
        _InterlockedAdd(&v67->use_count_, 1u);
        v68 = (volatile signed __int32 *)v158.pn.pi_;
        v111[0] = v64;
        if ( v158.pn.pi_ )
        {
          if ( !_InterlockedSub(&v158.pn.pi_->use_count_, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 16LL))(v68);
            if ( !_InterlockedSub(v68 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 24LL))(v68);
          }
        }
      }
      else
      {
        v111[0] = v64;
      }
      if ( v156 == v157 )
      {
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v157 + 32LL))(v157);
      }
      else if ( v157 )
      {
        (*(void (**)(void))(*(_QWORD *)v157 + 40LL))();
      }
      if ( __x.functor.obj_ptr )
      {
        if ( (__x.functor.data & 1) == 0 )
        {
          v69 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)__x.functor.obj_ptr
                                                               & 0xFFFFFFFFFFFFFFFELL);
          if ( v69 )
            v69(__x.functor.bound_memfunc_ptr.gap8, __x.functor.bound_memfunc_ptr.gap8, 2);
        }
        __x.functor.obj_ptr = 0;
      }
      v70 = (volatile signed __int32 *)v153.pn.pi_;
      if ( v153.pn.pi_ )
      {
        if ( !_InterlockedSub(&v153.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 16LL))(v70);
          if ( !_InterlockedSub(v70 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 24LL))(v70);
        }
      }
      if ( v151 == v152 )
      {
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v152 + 32LL))(v152);
      }
      else if ( v152 )
      {
        (*(void (**)(void))(*(_QWORD *)v152 + 40LL))();
      }
      if ( v148 )
      {
        if ( (v148 & 1) == 0 )
        {
          v71 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v148 & 0xFFFFFFFFFFFFFFFELL);
          if ( v71 )
            v71(&v149, &v149, 2);
        }
        v148 = 0;
      }
      v72 = (volatile signed __int32 *)v146.pn.pi_;
      if ( v146.pn.pi_ )
      {
        if ( !_InterlockedSub(&v146.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 16LL))(v72);
          if ( !_InterlockedSub(v72 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 24LL))(v72);
        }
      }
      if ( v144 == v145 )
      {
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v145 + 32LL))(v145);
      }
      else if ( v145 )
      {
        (*(void (**)(void))(*(_QWORD *)v145 + 40LL))();
      }
      if ( v141 )
      {
        if ( (v141 & 1) == 0 )
        {
          v73 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v141 & 0xFFFFFFFFFFFFFFFELL);
          if ( v73 )
            v73(&v142, &v142, 2);
        }
        v141 = 0;
      }
      v110 = (unsigned __int64)off_29A4838;
      v74 = (volatile signed __int32 *)v139.pn.pi_;
      if ( v139.pn.pi_ )
      {
        if ( !_InterlockedSub(&v139.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 16LL))(v74);
          if ( !_InterlockedSub(v74 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 24LL))(v74);
        }
      }
      if ( v137 == v138 )
      {
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v138 + 32LL))(v138);
      }
      else if ( v138 )
      {
        (*(void (**)(void))(*(_QWORD *)v138 + 40LL))();
      }
      if ( v134 )
      {
        if ( (v134 & 1) == 0 )
        {
          v75 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v134 & 0xFFFFFFFFFFFFFFFELL);
          if ( v75 )
            v75(&v135, &v135, 2);
        }
        v134 = 0;
      }
      v76 = (volatile signed __int32 *)v132.pn.pi_;
      if ( v132.pn.pi_ )
      {
        if ( !_InterlockedSub(&v132.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 16LL))(v76);
          if ( !_InterlockedSub(v76 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 24LL))(v76);
        }
      }
      if ( v130 == v131 )
      {
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v131 + 32LL))(v131);
      }
      else if ( v131 )
      {
        (*(void (**)(void))(*(_QWORD *)v131 + 40LL))();
      }
      if ( v127 )
      {
        if ( (v127 & 1) == 0 )
        {
          v77 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v127 & 0xFFFFFFFFFFFFFFFELL);
          if ( v77 )
            v77(&v128, &v128, 2);
        }
        v127 = 0;
      }
      AssetTypeSolidModel = RBX::ContentProvider::getAssetTypeSolidModel();
      *(_DWORD *)callback.__buf_.__lx = 1;
      RBX::ContentProvider::loadContentList(
        v41,
        (const std::vector<RBX::ContentId> *)&ptr,
        20.0,
        (const std::string *)&v110,
        (__int64)AssetTypeSolidModel,
        RBX::HttpResultJob::Http_AsyncInline,
        1,
        (boost::function<void (boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> >)>)callback.__buf_);
      if ( v110 )
      {
        if ( (v110 & 1) == 0 )
        {
          v79 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v110 & 0xFFFFFFFFFFFFFFFELL);
          if ( v79 )
            v79(v111, v111, 2);
        }
        v110 = 0;
      }
      v80 = v121.pn.pi_;
      if ( v121.pn.pi_ )
      {
        if ( !_InterlockedSub(&v121.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v80->_vptr$sp_counted_base + 2))(v80);
          if ( !_InterlockedSub(&v80->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v80->_vptr$sp_counted_base + 3))(v80);
        }
      }
      if ( v119 == v120 )
      {
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v120 + 32LL))(v120);
      }
      else if ( v120 )
      {
        (*(void (**)(void))(*(_QWORD *)v120 + 40LL))();
      }
      if ( v116 )
      {
        if ( (v116 & 1) == 0 )
        {
          v81 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v116 & 0xFFFFFFFFFFFFFFFELL);
          if ( v81 )
            v81(&v117, &v117, 2);
        }
        v116 = 0;
      }
    }
    v82 = v95.pn.pi_;
    if ( v95.pn.pi_ )
    {
      if ( !_InterlockedSub(&v95.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v82->_vptr$sp_counted_base + 2))(v82);
        if ( !_InterlockedSub(&v82->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v82->_vptr$sp_counted_base + 3))(v82);
      }
    }
    v83 = ptr.vtable;
    if ( ptr.vtable )
    {
      p_manager = (void **)ptr.functor.obj_ptr;
      if ( ptr.functor.obj_ptr == ptr.vtable )
      {
        v86 = ptr.vtable;
      }
      else
      {
        do
        {
          v85 = (boost::detail::function::vtable_base *)(p_manager - 3);
          if ( (*(_BYTE *)(p_manager - 3) & 1) != 0 )
            operator delete(*(p_manager - 1));
          p_manager = (void **)&v85->manager;
        }
        while ( v83 != v85 );
        v86 = ptr.vtable;
      }
      ptr.functor.obj_ptr = v83;
      operator delete(v86);
    }
  }
  if ( v124 == v125 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v125 + 32LL))(v125);
  }
  else if ( v125 )
  {
    (*(void (**)(void))(*(_QWORD *)v125 + 40LL))();
  }
  std::__tree<std::__value_type<RBX::Instance const*,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<RBX::Instance const*,std::__value_type<RBX::Instance const*,boost::shared_ptr<RBX::Instance>>,std::less<RBX::Instance const*>,true>,std::allocator<std::__value_type<RBX::Instance const*,boost::shared_ptr<RBX::Instance>>>>::destroy(
    &instanceMap.__tree_,
    (std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__node_pointer)instanceMap.__tree_.__pair1_.__value_.__left_);
  v22 = (volatile signed __int32 *)ppx.__tree_.__pair1_.__value_.__left_;
  if ( ppx.__tree_.__pair1_.__value_.__left_ )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&ppx.__tree_.__pair1_.__value_.__left_->__right_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
LABEL_324:
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
LABEL_325:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  v87 = *(_QWORD *)&callback.__buf_.__lx[16];
  if ( *(_QWORD *)&callback.__buf_.__lx[16] )
  {
    v88 = *(_QWORD *)&callback.__buf_.__lx[24];
    if ( *(_QWORD *)&callback.__buf_.__lx[24] == *(_QWORD *)&callback.__buf_.__lx[16] )
    {
      v90 = *(void **)&callback.__buf_.__lx[16];
    }
    else
    {
      do
      {
        v89 = *(volatile signed __int32 **)(v88 - 8);
        if ( v89 && !_InterlockedSub(v89 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v89 + 16LL))(v89);
          if ( !_InterlockedSub(v89 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v89 + 24LL))(v89);
        }
        v88 -= 16;
      }
      while ( v87 != v88 );
      v90 = *(void **)&callback.__buf_.__lx[16];
    }
    *(_QWORD *)&callback.__buf_.__lx[24] = v87;
    operator delete(v90);
  }
}


// Address: 0x1f58990 | Name: _ZN3RBX14CSGOperations221separateSelectedPartsEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEERS9_
__int64 __fastcall RBX::CSGOperations2::separateSelectedParts(
        RBX::CSGOperations2 *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > selection,
        std::vector<boost::shared_ptr<RBX::Instance>> *results)
{
  std::vector<boost::shared_ptr<RBX::Instance>> *pi; // rbp
  bool *v4; // r9
  boost::detail::sp_counted_base *v5; // rbx
  unsigned int v6; // r15d
  __int64 v7; // rbp
  RBX::PartInstance *v8; // r14
  volatile signed __int32 *v9; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v12; // ecx
  unsigned int v13; // eax
  RBX::PartInstance *v14; // rsi
  volatile signed __int32 *v15; // r15
  volatile signed __int32 *v16; // r13
  const RBX::Reflection::ClassDescriptor *v17; // rbx
  RBX::Reflection::ClassDescriptor *v18; // rax
  unsigned int v19; // ecx
  unsigned int v20; // eax
  RBX::PartInstance *v21; // rsi
  RBX::PartInstance *v22; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v24; // xmm0
  __m128 v25; // xmm1
  RBX::Instance *mDatamodel; // rdx
  std::vector<boost::shared_ptr<RBX::Instance>> *v27; // r15
  RBX::PartInstance **v28; // r14
  RBX::PartInstance *v29; // rbp
  volatile signed __int32 *v30; // rbx
  int v31; // eax
  int v32; // ebp
  int v33; // r15d
  RBX::csgref_t v34; // ebp
  int v35; // r12d
  int v36; // ebp
  volatile signed __int32 *v37; // rbx
  bool v38; // zf
  RBX::noderef_t v39; // ebp
  const RBX::CoordinateFrame *v40; // rax
  __m128 v41; // xmm0
  int v42; // eax
  int v43; // ebp
  const RBX::CoordinateFrame *v44; // rax
  RBX::PartInstance *v45; // rbp
  __int128 v46; // xmm0
  __m128 v47; // xmm1
  __m128 v48; // xmm0
  __m128 v49; // xmm2
  __m128 v50; // xmm0
  __m128 v51; // xmm4
  float v52; // xmm1_4
  __m128 v53; // xmm0
  RBX::PartInstance *v54; // r13
  boost::detail::sp_counted_base *v55; // rax
  const RBX::Reflection::ClassDescriptor *v56; // rbx
  RBX::Reflection::ClassDescriptor *v57; // rax
  const RBX::CoordinateFrame *v58; // rax
  __m128 v59; // xmm0
  __m128 v60; // xmm1
  __m128 v61; // xmm2
  __m128 v62; // xmm0
  __m128 v63; // xmm4
  __m128 v64; // xmm0
  const RBX::Reflection::ClassDescriptor *v65; // rbx
  RBX::Reflection::ClassDescriptor *v66; // rax
  RBX::PartInstance **v67; // rax
  RBX::PartInstance *v68; // rcx
  volatile signed __int32 *v69; // rbp
  int v70; // r14d
  std::vector<boost::shared_ptr<RBX::Instance>> *v71; // rdi
  RBX::PartInstance **v72; // rax
  RBX::PartInstance *v73; // rcx
  volatile signed __int32 *v74; // rbx
  RBX::PartInstance **v75; // r15
  RBX::PartInstance **v76; // rbp
  volatile signed __int32 *v77; // rbx
  void *v78; // rdi
  __int64 v79; // r14
  __int64 v80; // rbp
  volatile signed __int32 *v81; // rbx
  void *v82; // rdi
  volatile signed __int32 *v83; // rbx
  bool v85; // [rsp+3Fh] [rbp-239h]
  boost::detail::sp_counted_base *v86; // [rsp+40h] [rbp-238h]
  volatile signed __int32 *v88; // [rsp+50h] [rbp-228h]
  unsigned int v89; // [rsp+5Ch] [rbp-21Ch]
  _BYTE propertyParent[25]; // [rsp+67h] [rbp-211h] BYREF
  __m128 v91; // [rsp+80h] [rbp-1F8h]
  __int128 v92; // [rsp+90h] [rbp-1E8h]
  RBX::CSG *csg; // [rsp+A8h] [rbp-1D0h]
  RBX::PartInstance *v94; // [rsp+B0h] [rbp-1C8h]
  RBX::PartInstance *v95; // [rsp+B8h] [rbp-1C0h]
  RBX::flags_t genseq[8]; // [rsp+C0h] [rbp-1B8h] BYREF
  __m128 v97; // [rsp+D0h] [rbp-1A8h]
  __int128 v98; // [rsp+E0h] [rbp-198h] BYREF
  __int128 selectiona; // [rsp+F0h] [rbp-188h] BYREF
  __int64 v100; // [rsp+100h] [rbp-178h]
  RBX::csgfloat_t res[4]; // [rsp+110h] [rbp-168h] BYREF
  __m128 v102; // [rsp+120h] [rbp-158h]
  __int128 v103; // [rsp+130h] [rbp-148h] BYREF
  std::vector<boost::shared_ptr<RBX::Instance>> *v104; // [rsp+158h] [rbp-120h]
  RBX::noderef_t tree; // [rsp+160h] [rbp-118h] BYREF
  RBX::csgref_t restree; // [rsp+164h] [rbp-114h] BYREF
  void *ptr; // [rsp+168h] [rbp-110h] BYREF
  RBX::PartInstance **v108; // [rsp+170h] [rbp-108h]
  volatile signed __int32 *v109; // [rsp+180h] [rbp-F8h]
  RBX::Instance *v110; // [rsp+188h] [rbp-F0h]
  __m128 v111; // [rsp+190h] [rbp-E8h]
  boost::shared_ptr<RBX::PartInstance> inst; // [rsp+1A0h] [rbp-D8h] BYREF
  __int128 v113; // [rsp+1B0h] [rbp-C8h] BYREF
  __int64 v114; // [rsp+1C0h] [rbp-B8h]
  __int64 v115; // [rsp+1C8h] [rbp-B0h]
  RBX::PartInstance **v116; // [rsp+1D0h] [rbp-A8h]
  G3D::Matrix3 v117; // [rsp+1D8h] [rbp-A0h] BYREF
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > v118; // [rsp+200h] [rbp-78h] BYREF
  G3D::CoordinateFrame cframe; // [rsp+210h] [rbp-68h]
  RBX::Vector3 SizeDifference; // 0:kr00_12.12
  RBX::Vector3 v121; // 0:kr14_12.12
  RBX::Vector3 PartSizeUi; // 0:kr20_12.12
  RBX::Vector3 v123; // 0:kr34_12.12
  RBX::Vector3 v124; // 0:kr40_12.12
  RBX::Vector3 v125; // 0:kr54_12.12
  RBX::Vector3 v126; // 0:kr60_12.12

  pi = (std::vector<boost::shared_ptr<RBX::Instance>> *)selection.pn.pi_;
  v113 = 0;
  selectiona = 0;
  v100 = 0;
  RBX::CSGOperations2::reportAttempt(this);
  v104 = pi;
  v118.px = *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)selection.px;
  v5 = (boost::detail::sp_counted_base *)*((_QWORD *)selection.px + 1);
  v118.pn.pi_ = v5;
  if ( v5 )
    _InterlockedAdd(&v5->use_count_, 1u);
  v6 = RBX::CSGOperations2::partInstancesFromSelection(
         this,
         (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(&selectiona, &v118),
         (std::vector<boost::shared_ptr<RBX::PartInstance>> *)&v113,
         (boost::shared_ptr<RBX::PartInstance> *)propertyParent,
         v4);
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  if ( v6 )
  {
    RBX::CSGOperations2::reportError(this, v6);
    goto LABEL_121;
  }
  v114 = *((_QWORD *)&selectiona + 1);
  v7 = selectiona;
  if ( (_QWORD)selectiona == *((_QWORD *)&selectiona + 1) )
    goto LABEL_119;
  csg = &this->csg;
  while ( 2 )
  {
    v8 = *(RBX::PartInstance **)v7;
    v9 = *(volatile signed __int32 **)(v7 + 8);
    if ( v9 )
      _InterlockedAdd(v9 + 2, 1u);
    v115 = v7;
    if ( !v8 )
    {
      v16 = 0;
      v15 = 0;
LABEL_83:
      *(_QWORD *)res = v8;
      *(_QWORD *)&res[2] = v9;
      if ( v9 )
        _InterlockedAdd(v9 + 2, 1u);
      v71 = v104;
      v72 = (RBX::PartInstance **)*((_QWORD *)v104 + 1);
      if ( (unsigned __int64)v72 >= *((_QWORD *)v104 + 2) )
      {
        std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
          v104,
          (boost::shared_ptr<RBX::Instance> *)res);
      }
      else
      {
        *v72 = v8;
        v72[1] = 0;
        v73 = *(RBX::PartInstance **)&res[2];
        *(_QWORD *)&res[2] = 0;
        v72[1] = v73;
        *(_QWORD *)res = 0;
        *((_QWORD *)v71 + 1) = v72 + 2;
      }
      v74 = *(volatile signed __int32 **)&res[2];
      if ( *(_QWORD *)&res[2] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&res[2] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 16LL))(v74);
          if ( !_InterlockedSub(v74 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 24LL))(v74);
        }
      }
      goto LABEL_108;
    }
    descriptor = v8->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v12 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
    v13 = *((unsigned __int16 *)DescriptorPtr + 364);
    v14 = v8;
    if ( v12 > v13 )
      v14 = 0;
    v95 = v14;
    if ( v9 )
    {
      v15 = 0;
      if ( v12 <= v13 )
      {
        _InterlockedAdd(v9 + 2, 1u);
        v95 = v8;
        v15 = v9;
      }
    }
    else
    {
      v15 = 0;
    }
    v17 = v8->descriptor;
    v18 = Class_getDescriptorPtr(0);
    v19 = *((unsigned __int16 *)v17 + 363) - *((unsigned __int16 *)v18 + 363);
    v20 = *((unsigned __int16 *)v18 + 364);
    v21 = v8;
    if ( v19 > v20 )
      v21 = 0;
    v94 = v21;
    if ( v9 )
    {
      v16 = 0;
      if ( v19 <= v20 )
      {
        _InterlockedAdd(v9 + 2, 1u);
        v94 = v8;
        v16 = v9;
      }
    }
    else
    {
      v16 = 0;
    }
    v22 = v95;
    if ( !v95 )
      goto LABEL_83;
    *(_QWORD *)&propertyParent[1] = v15;
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v95);
    v110 = v8;
    v24 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    v25 = *(__m128 *)&CoordinateFrame->rotation.elt[1][1];
    v92 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    v91 = v25;
    *(_OWORD *)&propertyParent[9] = v24;
    mDatamodel = (RBX::Instance *)this->mDatamodel;
    v109 = v16;
    RBX::CSGOperations2::decodeChildren2((RBX::CSGOperations2 *)&ptr, (RBX::PartOperation *)v22, mDatamodel);
    v27 = v104;
    v28 = (RBX::PartInstance **)ptr;
    v116 = v108;
    if ( ptr == v108 )
    {
LABEL_82:
      v70 = 0;
      RBX::Instance::setParentInternal(v110, 0, 0);
      goto LABEL_93;
    }
    v29 = v22;
    v85 = v94 == 0;
    v88 = v9;
    while ( 1 )
    {
      v54 = *v28;
      v55 = (boost::detail::sp_counted_base *)v28[1];
      if ( v55 )
        _InterlockedAdd(&v55->use_count_, 1u);
      v86 = v55;
      if ( v54 )
      {
        v56 = v54->descriptor;
        v57 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v56 + 363) - (unsigned int)*((unsigned __int16 *)v57 + 363) <= *((unsigned __int16 *)v57
                                                                                                  + 364) )
        {
          if ( v86 )
            _InterlockedAdd(&v86->use_count_, 1u);
          RBX::csgreset(csg, 131072.0, v25.m128_f32[0], 24);
          v65 = v54->descriptor;
          v66 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v65 + 363) - (unsigned int)*((unsigned __int16 *)v66 + 363) <= *((unsigned __int16 *)v66 + 364) )
          {
            inst.px = v54;
            v30 = (volatile signed __int32 *)v86;
            inst.pn.pi_ = v86;
            if ( v86 )
            {
              _InterlockedAdd(&v86->use_count_, 1u);
              goto LABEL_33;
            }
          }
          else
          {
            inst = 0;
          }
          v30 = 0;
LABEL_33:
          RBX::identity4x4(res);
          v31 = RBX::CSGOperations2::csgTreeForInstance(this, &inst, &restree, res, 0, v94 != 0);
          v32 = v31;
          if ( v31 )
          {
            v33 = 1;
            RBX::CSGOperations2::reportError(this, v31);
            v89 = v32;
            if ( !v30 )
              goto LABEL_42;
          }
          else
          {
            v34 = restree;
            RBX::csgDump(csg, restree, 0);
            genseq[0] = 16;
            v35 = RBX::csgResequenceLeaves(csg, v34, genseq, 0);
            if ( v35 || (v35 = RBX::csgEvaluate(csg, v34, &tree)) != 0 )
            {
              v33 = 1;
              RBX::CSGOperations2::reportError(this, v35);
              v89 = v35;
            }
            else
            {
              v39 = tree;
              v40 = RBX::PartInstance::getCoordinateFrame(v54);
              v41 = *(__m128 *)&v40->rotation.elt[0][0];
              v25 = *(__m128 *)&v40->rotation.elt[1][1];
              *(_OWORD *)&cframe.rotation.elt[2][2] = *(_OWORD *)&v40->rotation.elt[2][2];
              *(__m128 *)&cframe.rotation.elt[1][1] = v25;
              *(__m128 *)&cframe.rotation.elt[0][0] = v41;
              SizeDifference = RBX::PartOperation::getSizeDifference((RBX::PartOperation *)v54);
              v41.m128_i32[0] = LODWORD(SizeDifference.x);
              v41.m128_i32[1] = LODWORD(SizeDifference.y);
              _mm_storel_ps((double *)genseq, v41);
              *(float *)&genseq[4] = SizeDifference.z;
              v25.m128_i32[0] = LODWORD(cframe.rotation.elt[1][1]);
              v42 = RBX::CSGOperations2::csgSurface(
                      this,
                      v39,
                      (RBX::PartOperation *)v54,
                      (const G3D::Vector3 *)genseq,
                      stru_2AB7AF0.value,
                      cframe);
              v43 = v42;
              if ( v42 )
              {
                v33 = 1;
                RBX::CSGOperations2::reportError(this, v42);
                v89 = v43;
              }
              else
              {
                v44 = RBX::PartInstance::getCoordinateFrame(v54);
                v45 = v95;
                v46 = *(_OWORD *)&v44->rotation.elt[0][0];
                v47 = *(__m128 *)&v44->rotation.elt[1][1];
                v98 = *(_OWORD *)&v44->rotation.elt[2][2];
                v97 = v47;
                *(_OWORD *)genseq = v46;
                if ( v85 || stru_2AB7AF0.value )
                {
                  G3D::Matrix3::operator*(&v117, (const G3D::Matrix3 *)&propertyParent[9], (const G3D::Matrix3 *)genseq);
                  *(float *)&v98 = v117.elt[2][2];
                  v48 = *(__m128 *)&v117.elt[0][0];
                  v25 = *(__m128 *)&v117.elt[1][1];
                }
                else
                {
                  LODWORD(v98) = v92;
                  v48 = *(__m128 *)&propertyParent[9];
                  v25 = v91;
                }
                v97 = v25;
                *(__m128 *)genseq = v48;
                v121 = RBX::PartOperation::getSizeDifference((RBX::PartOperation *)v45);
                v48.m128_i32[0] = LODWORD(v121.x);
                v48.m128_i32[1] = LODWORD(v121.y);
                v49 = (__m128)DWORD1(v98);
                v49.m128_f32[0] = *((float *)&v98 + 1) * v121.x;
                v50 = _mm_shuffle_ps(v48, v48, 229);
                v50.m128_f32[0] = v50.m128_f32[0] * *((float *)&v98 + 2);
                v25.m128_f32[0] = v121.z * *((float *)&v98 + 3);
                v51 = _mm_add_ps(
                        _mm_mul_ps(
                          _mm_shuffle_ps(v25, v25, 224),
                          _mm_unpacklo_ps((__m128)*(unsigned int *)&propertyParent[17], (__m128)v91.m128_u32[1])),
                        _mm_add_ps(
                          _mm_mul_ps(
                            _mm_shuffle_ps(v50, v50, 224),
                            _mm_unpacklo_ps((__m128)*(unsigned int *)&propertyParent[13], (__m128)v91.m128_u32[0])),
                          _mm_mul_ps(
                            _mm_shuffle_ps(v49, v49, 224),
                            _mm_unpacklo_ps(
                              (__m128)*(unsigned int *)&propertyParent[9],
                              (__m128)*(unsigned int *)&propertyParent[21]))));
                v52 = (float)((float)((float)(v121.z * *((float *)&v98 + 3)) * *(float *)&v92)
                            + (float)((float)(v50.m128_f32[0] * v91.m128_f32[3])
                                    + (float)((float)(*((float *)&v98 + 1) * v121.x) * v91.m128_f32[2])))
                    + *((float *)&v92 + 3);
                v53 = _mm_add_ps((__m128)*(unsigned __int64 *)((char *)&v92 + 4), v51);
                _mm_storel_ps((double *)((char *)&v98 + 4), v53);
                *((float *)&v98 + 3) = v52;
                (*((void (__fastcall **)(RBX::PartInstance *, RBX::flags_t *))v54->_vptr$EventSource + 62))(v54, genseq);
                PartSizeUi = RBX::PartInstance::getPartSizeUi(v54);
                v53.m128_i32[0] = LODWORD(PartSizeUi.x);
                v53.m128_i32[1] = LODWORD(PartSizeUi.y);
                v111 = v53;
                v123 = RBX::PartOperation::getSizeDifference((RBX::PartOperation *)v45);
                v53.m128_i32[0] = LODWORD(v123.x);
                v53.m128_i32[1] = LODWORD(v123.y);
                v25.m128_i32[0] = LODWORD(v123.z);
                _mm_storel_ps((double *)&v117, _mm_mul_ps(v111, v53));
                v117.elt[0][2] = PartSizeUi.z * v123.z;
                (*((void (__fastcall **)(RBX::PartInstance *, G3D::Matrix3 *))v54->_vptr$EventSource + 47))(v54, &v117);
                v33 = 0;
              }
            }
            v9 = v88;
            if ( !v30 )
              goto LABEL_42;
          }
          if ( !_InterlockedSub(v30 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
            if ( !_InterlockedSub(v30 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
          }
LABEL_42:
          v36 = 1;
          v37 = (volatile signed __int32 *)v86;
          v38 = v33 == 0;
          v27 = v104;
          if ( !v38 )
            goto LABEL_72;
          goto LABEL_62;
        }
      }
      v58 = RBX::PartInstance::getCoordinateFrame(v54);
      v59 = *(__m128 *)&v58->rotation.elt[0][0];
      v60 = *(__m128 *)&v58->rotation.elt[1][1];
      v103 = *(_OWORD *)&v58->rotation.elt[2][2];
      v102 = v60;
      *(__m128 *)res = v59;
      v124 = RBX::PartOperation::getSizeDifference((RBX::PartOperation *)v29);
      v59.m128_i32[0] = LODWORD(v124.x);
      v59.m128_i32[1] = LODWORD(v124.y);
      v61 = (__m128)DWORD1(v103);
      v61.m128_f32[0] = *((float *)&v103 + 1) * v124.x;
      v62 = _mm_shuffle_ps(v59, v59, 229);
      v62.m128_f32[0] = v62.m128_f32[0] * *((float *)&v103 + 2);
      v60.m128_f32[0] = v124.z * *((float *)&v103 + 3);
      v63 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v60, v60, 224),
                _mm_unpacklo_ps((__m128)*(unsigned int *)&propertyParent[17], (__m128)v91.m128_u32[1])),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v62, v62, 224),
                  _mm_unpacklo_ps((__m128)*(unsigned int *)&propertyParent[13], (__m128)v91.m128_u32[0])),
                _mm_mul_ps(
                  _mm_shuffle_ps(v61, v61, 224),
                  _mm_unpacklo_ps(
                    (__m128)*(unsigned int *)&propertyParent[9],
                    (__m128)*(unsigned int *)&propertyParent[21]))));
      v60.m128_f32[0] = (float)((float)((float)(v124.z * *((float *)&v103 + 3)) * *(float *)&v92)
                              + (float)((float)(v62.m128_f32[0] * v91.m128_f32[3])
                                      + (float)((float)(*((float *)&v103 + 1) * v124.x) * v91.m128_f32[2])))
                      + *((float *)&v92 + 3);
      _mm_storel_ps((double *)((char *)&v103 + 4), _mm_add_ps((__m128)*(unsigned __int64 *)((char *)&v92 + 4), v63));
      HIDWORD(v103) = v60.m128_i32[0];
      if ( v94 )
      {
        LODWORD(v103) = v92;
        v64 = *(__m128 *)&propertyParent[9];
        v25 = v91;
      }
      else
      {
        G3D::Matrix3::operator*(
          (G3D::Matrix3 *)genseq,
          (const G3D::Matrix3 *)&propertyParent[9],
          (const G3D::Matrix3 *)res);
        LODWORD(v103) = v98;
        v64 = *(__m128 *)genseq;
        v25 = v97;
      }
      v102 = v25;
      *(__m128 *)res = v64;
      (*((void (__fastcall **)(RBX::PartInstance *, RBX::csgfloat_t *))v54->_vptr$EventSource + 62))(v54, res);
      v125 = RBX::PartInstance::getPartSizeUi(v54);
      v64.m128_i32[0] = LODWORD(v125.x);
      v64.m128_i32[1] = LODWORD(v125.y);
      v111 = v64;
      v126 = RBX::PartOperation::getSizeDifference((RBX::PartOperation *)v29);
      v64.m128_i32[0] = LODWORD(v126.x);
      v64.m128_i32[1] = LODWORD(v126.y);
      v25.m128_i32[0] = LODWORD(v126.z);
      _mm_storel_ps((double *)genseq, _mm_mul_ps(v111, v64));
      *(float *)&genseq[4] = v125.z * v126.z;
      (*((void (__fastcall **)(RBX::PartInstance *, RBX::flags_t *))v54->_vptr$EventSource + 55))(v54, genseq);
      v37 = 0;
LABEL_62:
      RBX::Instance::setParentInternal(v54, v110->parent, 0);
      *(_QWORD *)res = v54;
      *(_QWORD *)&res[2] = v86;
      if ( v86 )
        _InterlockedAdd(&v86->use_count_, 1u);
      v67 = (RBX::PartInstance **)*((_QWORD *)v27 + 1);
      if ( (unsigned __int64)v67 >= *((_QWORD *)v27 + 2) )
      {
        std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
          v27,
          (boost::shared_ptr<RBX::Instance> *)res);
      }
      else
      {
        *v67 = v54;
        v67[1] = 0;
        v68 = *(RBX::PartInstance **)&res[2];
        *(_QWORD *)&res[2] = 0;
        v67[1] = v68;
        *(_QWORD *)res = 0;
        *((_QWORD *)v27 + 1) = v67 + 2;
      }
      v69 = *(volatile signed __int32 **)&res[2];
      if ( *(_QWORD *)&res[2] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&res[2] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 16LL))(v69);
          if ( !_InterlockedSub(v69 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 24LL))(v69);
        }
      }
      v36 = 0;
LABEL_72:
      if ( v37 )
      {
        if ( !_InterlockedSub(v37 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
          if ( !_InterlockedSub(v37 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
        }
      }
      if ( v86 )
      {
        if ( !_InterlockedSub(&v86->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v86->_vptr$sp_counted_base + 2))(v86);
          if ( !_InterlockedSub(&v86->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v86->_vptr$sp_counted_base + 3))(v86);
        }
      }
      if ( v36 )
        break;
      v28 += 2;
      v29 = v95;
      if ( v28 == v116 )
        goto LABEL_82;
    }
    v70 = 1;
LABEL_93:
    v75 = (RBX::PartInstance **)ptr;
    if ( ptr )
    {
      v76 = v108;
      if ( v108 == ptr )
      {
        v78 = ptr;
      }
      else
      {
        do
        {
          v77 = (volatile signed __int32 *)*(v76 - 1);
          if ( v77 )
          {
            if ( !_InterlockedSub(v77 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 16LL))(v77);
              if ( !_InterlockedSub(v77 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
            }
          }
          v76 -= 2;
        }
        while ( v75 != v76 );
        v78 = ptr;
      }
      v108 = v75;
      operator delete(v78);
    }
    v15 = *(volatile signed __int32 **)&propertyParent[1];
    v16 = v109;
    if ( v70 )
    {
      if ( v109 )
        goto LABEL_105;
      goto LABEL_109;
    }
LABEL_108:
    v70 = 0;
    if ( v16 )
    {
LABEL_105:
      if ( !_InterlockedSub(v16 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
LABEL_109:
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    if ( !v70 )
    {
      v7 = v115 + 16;
      if ( v115 + 16 == v114 )
      {
LABEL_119:
        v6 = 0;
        RBX::CSGOperations2::reportError(this, 0);
        goto LABEL_121;
      }
      continue;
    }
    break;
  }
  v6 = v89;
LABEL_121:
  v79 = selectiona;
  if ( (_QWORD)selectiona )
  {
    v80 = *((_QWORD *)&selectiona + 1);
    if ( *((_QWORD *)&selectiona + 1) == (_QWORD)selectiona )
    {
      v82 = (void *)selectiona;
    }
    else
    {
      do
      {
        v81 = *(volatile signed __int32 **)(v80 - 8);
        if ( v81 )
        {
          if ( !_InterlockedSub(v81 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 16LL))(v81);
            if ( !_InterlockedSub(v81 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 24LL))(v81);
          }
        }
        v80 -= 16;
      }
      while ( v79 != v80 );
      v82 = (void *)selectiona;
    }
    *((_QWORD *)&selectiona + 1) = v79;
    operator delete(v82);
  }
  v83 = (volatile signed __int32 *)*((_QWORD *)&v113 + 1);
  if ( *((_QWORD *)&v113 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v113 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v83 + 16LL))(v83);
      if ( !_InterlockedSub(v83 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v83 + 24LL))(v83);
    }
  }
  return v6;
}


// Address: 0x1f59b70 | Name: _ZN3RBX14CSGOperations219negateSelectedPartsEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEERS9_
__int64 __fastcall RBX::CSGOperations2::negateSelectedParts(
        RBX::CSGOperations2 *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > selection,
        std::vector<boost::shared_ptr<RBX::Instance>> *results,
        double a4,
        __m128 a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        __m128 a11)
{
  std::vector<boost::shared_ptr<RBX::Instance>> *pi; // r14
  RBX::CSGOperations2 *v12; // r13
  bool *v13; // r9
  boost::detail::sp_counted_base *v14; // rbp
  unsigned int v15; // r12d
  __int64 *v16; // r15
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v21; // rbp
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // r14d
  char *v25; // r13
  RBX::csgref_t v26; // ebx
  RBX::CSGOperations2 *v27; // r15
  volatile signed __int32 *v28; // r13
  int v29; // ebp
  __int64 v30; // rsi
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rbp
  const RBX::CoordinateFrame *v32; // rax
  __m128 v33; // xmm0
  __int128 v34; // xmm1
  RBX::noderef_t v35; // r14d
  const RBX::CoordinateFrame *v36; // rbx
  __m128 v37; // xmm3
  int v38; // eax
  int v39; // ebx
  int v40; // r14d
  const RBX::CoordinateFrame *v41; // rbx
  __m128 v42; // xmm3
  float v43; // xmm0_4
  float v44; // xmm0_4
  const RBX::CoordinateFrame *v45; // rbx
  __m128 v46; // xmm2
  __m128 v47; // xmm1
  __m128 v48; // xmm0
  __m128 v49; // xmm3
  __m128 v50; // xmm6
  __m128 v51; // xmm3
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  double v55; // xmm4_8
  double v56; // xmm5_8
  char *v57; // r14
  char *v58; // rbp
  volatile signed __int32 *v59; // rbx
  void *v60; // rdi
  char *v61; // r14
  char *v62; // rbp
  volatile signed __int32 *v63; // rbx
  void *v64; // rdi
  int v65; // ebx
  boost::detail::sp_counted_base *v66; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v68; // rax
  const RBX::CoordinateFrame *v69; // rax
  __int128 v70; // xmm0
  __m128 v71; // xmm1
  const RBX::CoordinateFrame *v72; // rax
  RBX::PartInstance *v73; // rbx
  __m128 v74; // xmm0
  __m128 v75; // xmm2
  __m128 v76; // xmm0
  __m128 v77; // xmm8
  __m128 v78; // xmm5
  __m128 v79; // xmm2
  float v80; // xmm6_4
  __m128 v81; // xmm3
  __m128 v82; // xmm0
  __m128 v83; // xmm2
  boost::shared_ptr<RBX::PartInstance>::element_type **v84; // rax
  boost::shared_ptr<RBX::PartInstance>::element_type *v85; // rcx
  volatile signed __int32 *v86; // rbx
  int v87; // ebp
  __int64 v88; // rcx
  int v89; // eax
  int v90; // ebx
  RBX::csgref_t v91; // r14d
  boost::detail::sp_counted_base *v92; // rbx
  char *v93; // r12
  char *v94; // rbp
  volatile signed __int32 *v95; // rbx
  void *v96; // rdi
  volatile signed __int32 *v97; // rbx
  boost::shared_ptr<RBX::NegateOperation> v98; // rax
  __int128 v99; // kr70_16
  volatile signed __int32 *v100; // rbx
  RBX::noderef_t v101; // ebx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v103; // xmm0
  int v104; // eax
  RBX::Instance *v105; // rbx
  const RBX::CoordinateFrame *v106; // rbx
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v110; // xmm6
  __m128 v111; // xmm3
  __m128 v112; // xmm5
  __m128 v113; // xmm4
  __int64 v114; // rcx
  __int64 v115; // r8
  __int64 v116; // r9
  char *v117; // rbp
  char *v118; // r13
  volatile signed __int32 *v119; // rbx
  void *v120; // rdi
  std::vector<boost::shared_ptr<RBX::Instance>> *v121; // rdi
  _QWORD *v122; // rax
  __int64 v123; // rcx
  volatile signed __int32 *v124; // rbx
  __int64 v125; // r12
  __int64 v126; // rbp
  volatile signed __int32 *v127; // rbx
  void *v128; // rdi
  __int64 v129; // r14
  __int64 v130; // rbp
  volatile signed __int32 *v131; // rbx
  void *v132; // rdi
  volatile signed __int32 *v133; // rbx
  G3D::CoordinateFrame cframe; // [rsp+0h] [rbp-418h]
  boost::detail::sp_counted_base *v136; // [rsp+40h] [rbp-3D8h]
  unsigned int v137; // [rsp+4Ch] [rbp-3CCh]
  unsigned int v138; // [rsp+4Ch] [rbp-3CCh]
  RBX::CSG *csg; // [rsp+58h] [rbp-3C0h]
  G3D::Matrix4 genseq; // [rsp+60h] [rbp-3B8h] BYREF
  _BYTE propertyParent[17]; // [rsp+A7h] [rbp-371h] BYREF
  G3D::Matrix3 v143; // [rsp+B8h] [rbp-360h] BYREF
  RBX::PartInstance *v144; // [rsp+E0h] [rbp-338h]
  std::vector<boost::shared_ptr<RBX::Instance>> *v145; // [rsp+E8h] [rbp-330h]
  __m128 v146; // [rsp+F0h] [rbp-328h]
  __int128 selectiona; // [rsp+100h] [rbp-318h] BYREF
  __int64 v148; // [rsp+110h] [rbp-308h]
  RBX::Instance *newParent[2]; // [rsp+120h] [rbp-2F8h]
  float z; // [rsp+130h] [rbp-2E8h]
  float v151; // [rsp+134h] [rbp-2E4h]
  RBX::noderef_t tree; // [rsp+138h] [rbp-2E0h] BYREF
  RBX::csgref_t ref; // [rsp+13Ch] [rbp-2DCh] BYREF
  G3D::Matrix3 v154; // [rsp+140h] [rbp-2D8h] BYREF
  unsigned __int64 v155; // [rsp+164h] [rbp-2B4h] BYREF
  float v156; // [rsp+16Ch] [rbp-2ACh]
  void *v157; // [rsp+178h] [rbp-2A0h] BYREF
  char *v158; // [rsp+180h] [rbp-298h]
  boost::shared_ptr<RBX::PartInstance> v159; // [rsp+190h] [rbp-288h] BYREF
  RBX::noderef_t v160[4]; // [rsp+1A0h] [rbp-278h] BYREF
  __m128 v161; // [rsp+1B0h] [rbp-268h]
  __int128 v162; // [rsp+1C0h] [rbp-258h] BYREF
  void *v163; // [rsp+1D8h] [rbp-240h] BYREF
  char *v164; // [rsp+1E0h] [rbp-238h]
  void *v165; // [rsp+1F0h] [rbp-228h] BYREF
  char *v166; // [rsp+1F8h] [rbp-220h]
  void *ptr; // [rsp+208h] [rbp-210h] BYREF
  char *v168; // [rsp+210h] [rbp-208h]
  G3D::Vector3 scale; // [rsp+220h] [rbp-1F8h] BYREF
  RBX::csgref_t restree[4]; // [rsp+230h] [rbp-1E8h] BYREF
  __int128 v171; // [rsp+240h] [rbp-1D8h]
  __int128 v172; // [rsp+250h] [rbp-1C8h]
  _BYTE v173[48]; // [rsp+260h] [rbp-1B8h] BYREF
  RBX::csgfloat_t res[4]; // [rsp+290h] [rbp-188h] BYREF
  __int64 v175; // [rsp+2A0h] [rbp-178h]
  __int128 v176; // [rsp+2D0h] [rbp-148h] BYREF
  __int64 *v177; // [rsp+2E0h] [rbp-138h]
  char *v178; // [rsp+2E8h] [rbp-130h]
  G3D::Matrix3 v179; // [rsp+2F0h] [rbp-128h] BYREF
  double v180; // [rsp+314h] [rbp-104h] BYREF
  float v181; // [rsp+31Ch] [rbp-FCh]
  G3D::Matrix3 v182; // [rsp+320h] [rbp-F8h] BYREF
  double v183; // [rsp+344h] [rbp-D4h] BYREF
  float v184; // [rsp+34Ch] [rbp-CCh]
  boost::shared_ptr<RBX::Instance> inst; // [rsp+350h] [rbp-C8h] BYREF
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > v186; // [rsp+360h] [rbp-B8h] BYREF
  G3D::CoordinateFrame v187; // [rsp+370h] [rbp-A8h] BYREF
  __m128 v188; // [rsp+3A0h] [rbp-78h]
  G3D::CoordinateFrame v189; // [rsp+3B0h] [rbp-68h]
  RBX::Vector3 SizeDifference; // 0:kr00_12.12
  RBX::Vector3 v191; // 0:kr14_12.12
  RBX::Vector3 v192; // 0:kr20_12.12
  RBX::Vector3 PartSizeUi; // 0:kr34_12.12
  RBX::Vector3 v194; // 0:kr40_12.12

  pi = (std::vector<boost::shared_ptr<RBX::Instance>> *)selection.pn.pi_;
  v12 = this;
  v176 = 0;
  selectiona = 0;
  v148 = 0;
  RBX::CSGOperations2::reportAttempt(this);
  v186.px = *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)selection.px;
  v14 = (boost::detail::sp_counted_base *)*((_QWORD *)selection.px + 1);
  v186.pn.pi_ = v14;
  if ( v14 )
    _InterlockedAdd(&v14->use_count_, 1u);
  v15 = RBX::CSGOperations2::partInstancesFromSelection(
          this,
          (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(&selectiona, &v186),
          (std::vector<boost::shared_ptr<RBX::PartInstance>> *)&v176,
          (boost::shared_ptr<RBX::PartInstance> *)propertyParent,
          v13);
  if ( v14 )
  {
    if ( !_InterlockedSub(&v14->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    }
  }
  if ( v15 )
  {
    RBX::CSGOperations2::reportError(this, v15);
    goto LABEL_164;
  }
  v177 = (__int64 *)*((_QWORD *)&selectiona + 1);
  v16 = (__int64 *)selectiona;
  if ( (_QWORD)selectiona == *((_QWORD *)&selectiona + 1) )
    goto LABEL_163;
  csg = &this->csg;
  v145 = pi;
  while ( 2 )
  {
    v17 = *v16;
    *(_QWORD *)&propertyParent[1] = *v16;
    v18 = v16[1];
    *(_QWORD *)&propertyParent[9] = v18;
    if ( v18 )
      _InterlockedAdd((volatile signed __int32 *)(v18 + 8), 1u);
    if ( !v17
      || (v19 = *(_QWORD *)(v17 + 24),
          DescriptorPtr = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
    {
      v21 = 0;
LABEL_16:
      RBX::csgreset(csg, 131072.0, a5.m128_f32[0], 24);
      v22 = RBX::CSGOperations2::csgTreeForInstance(
              v12,
              (boost::shared_ptr<RBX::PartInstance> *)&propertyParent[1],
              restree,
              0,
              0,
              0);
      v23 = v22;
      if ( v22 )
      {
        RBX::CSGOperations2::reportError(v12, v22);
        v24 = 1;
        v15 = v23;
        if ( v21 )
          goto LABEL_18;
        goto LABEL_110;
      }
      v26 = restree[0];
      RBX::csgDump(csg, restree[0], 0);
      v146.m128_u64[0] = (unsigned __int64)v16;
      v27 = v12;
      v138 = v15;
      v28 = v21;
      LOWORD(genseq.elt[0][0]) = 16;
      v29 = RBX::csgResequenceLeaves(csg, v26, (RBX::flags_t *)&genseq, 0);
      if ( v29 || (v30 = (unsigned int)v26, (v29 = RBX::csgEvaluate(csg, v26, v160)) != 0) )
      {
        RBX::CSGOperations2::reportError(v27, v29);
      }
      else
      {
        v98 = RBX::Creatable<RBX::Instance>::create<RBX::NegateOperation>();
        v99 = *(_OWORD *)&genseq.elt[0][0];
        *(_OWORD *)&genseq.elt[0][0] = 0;
        if ( v28 )
        {
          if ( !_InterlockedSub(v28 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, boost::detail::sp_counted_base *))(*(_QWORD *)v28 + 16LL))(
              v28,
              (unsigned int)v26,
              v98.pn.pi_);
            if ( !_InterlockedSub(v28 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
          }
        }
        v100 = *(volatile signed __int32 **)&genseq.elt[0][2];
        if ( *(_QWORD *)&genseq.elt[0][2] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&genseq.elt[0][2] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v100 + 16LL))(
              v100,
              v30,
              v98.pn.pi_);
            if ( !_InterlockedSub(v100 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v100 + 24LL))(v100);
          }
        }
        v101 = v160[0];
        CoordinateFrame = RBX::PartInstance::getCoordinateFrame(*(const RBX::PartInstance **)&propertyParent[1]);
        v103 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
        a5 = *(__m128 *)&CoordinateFrame->rotation.elt[1][1];
        *(_OWORD *)&v189.rotation.elt[2][2] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
        *(__m128 *)&v189.rotation.elt[1][1] = a5;
        *(_OWORD *)&v189.rotation.elt[0][0] = v103;
        *(_QWORD *)&genseq.elt[0][0] = 0x3F8000003F800000LL;
        genseq.elt[0][2] = 1.0;
        *(_OWORD *)&cframe.rotation.elt[2][2] = *(_OWORD *)&v189.rotation.elt[2][2];
        *(__m128 *)&cframe.rotation.elt[1][1] = a5;
        *(_OWORD *)&cframe.rotation.elt[0][0] = v103;
        v12 = v27;
        v104 = RBX::CSGOperations2::csgSurface(
                 v27,
                 v101,
                 (RBX::PartOperation *)v99,
                 (const G3D::Vector3 *)&genseq,
                 1,
                 cframe);
        v29 = v104;
        if ( !v104 )
        {
          v105 = *(RBX::Instance **)(*(_QWORD *)&propertyParent[1] + 88LL);
          if ( !stru_2AB7B08.value )
            RBX::Instance::setParentInternal((RBX::Instance *)v99, v105, 0);
          newParent[0] = v105;
          *(_OWORD *)res = 0;
          v175 = 0;
          std::vector<boost::shared_ptr<RBX::PartInstance>>::__push_back_slow_path<boost::shared_ptr<RBX::PartInstance> const&>(
            (std::vector<boost::shared_ptr<RBX::PartInstance>> *)res,
            (const boost::shared_ptr<RBX::PartInstance> *)&propertyParent[1]);
          v16 = (__int64 *)v146.m128_u64[0];
          std::vector<boost::shared_ptr<RBX::PartInstance>>::vector(
            (std::vector<boost::shared_ptr<RBX::PartInstance>> *)&v165,
            (const std::vector<boost::shared_ptr<RBX::PartInstance>> *)res);
          v106 = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)v99);
          *(_OWORD *)v173 = 0x3F800000u;
          *(_OWORD *)&v173[16] = 0x3F800000u;
          *(_DWORD *)&v173[32] = 1065353216;
          _mm_storel_ps((double *)&v173[36], (__m128)0LL);
          *(_DWORD *)&v173[44] = 0;
          G3D::Matrix3::transpose((G3D::Matrix3 *)&genseq, &v106->rotation);
          *(float *)&v173[32] = genseq.elt[2][0];
          *(_OWORD *)&v173[16] = *(_OWORD *)&genseq.elt[1][0];
          *(_OWORD *)v173 = *(_OWORD *)&genseq.elt[0][0];
          G3D::Matrix3::operator-((G3D::Matrix3 *)&genseq, (const G3D::Matrix3 *)v173);
          x_low = (__m128)LODWORD(v106->translation.x);
          y_low = (__m128)LODWORD(v106->translation.y);
          z_low = (__m128)LODWORD(v106->translation.z);
          v110 = _mm_mul_ps(
                   _mm_shuffle_ps(x_low, x_low, 224),
                   _mm_unpacklo_ps((__m128)LODWORD(genseq.elt[0][0]), (__m128)LODWORD(genseq.elt[0][3])));
          v111 = _mm_add_ps(
                   _mm_mul_ps(
                     _mm_shuffle_ps(y_low, y_low, 224),
                     _mm_unpacklo_ps((__m128)LODWORD(genseq.elt[0][1]), (__m128)LODWORD(genseq.elt[1][0]))),
                   v110);
          v112 = _mm_unpacklo_ps((__m128)LODWORD(genseq.elt[0][2]), (__m128)LODWORD(genseq.elt[1][1]));
          v113 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v112), v111);
          z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * genseq.elt[2][0])
                            + (float)((float)(y_low.m128_f32[0] * genseq.elt[1][3])
                                    + (float)(x_low.m128_f32[0] * genseq.elt[1][2]));
          _mm_storel_ps((double *)&v173[36], v113);
          *(_DWORD *)&v173[44] = z_low.m128_i32[0];
          a5 = *(__m128 *)&v173[16];
          setOperationChildren(
            (RBX::Instance *)v99,
            (__int64 *)&v165,
            v12->mDatamodel,
            v114,
            v115,
            v116,
            *(double *)v173,
            *(double *)&v173[16],
            *(double *)&v173[32],
            *(double *)v111.m128_u64,
            *(double *)v113.m128_u64,
            *(double *)v112.m128_u64,
            *(double *)v110.m128_u64,
            *(double *)a11.m128_u64,
            *(__int64 *)v173,
            *(__int64 *)&v173[8],
            *(__int64 *)&v173[16],
            *(double *)&v173[24],
            *(__int128 *)&v173[32]);
          v117 = (char *)v165;
          if ( v165 )
          {
            v118 = v166;
            if ( v166 == v165 )
            {
              v120 = v165;
            }
            else
            {
              do
              {
                v119 = (volatile signed __int32 *)*((_QWORD *)v118 - 1);
                if ( v119 )
                {
                  if ( !_InterlockedSub(v119 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v119 + 16LL))(v119);
                    if ( !_InterlockedSub(v119 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v119 + 24LL))(v119);
                  }
                }
                v118 -= 16;
              }
              while ( v117 != v118 );
              v120 = v165;
            }
            v166 = v117;
            operator delete(v120);
            v12 = this;
          }
          if ( stru_2AB7B08.value )
            RBX::Instance::setParentInternal((RBX::Instance *)v99, newParent[0], 0);
          *(_OWORD *)&genseq.elt[0][0] = v99;
          if ( *((_QWORD *)&v99 + 1) )
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v99 + 1) + 8LL), 1u);
          v121 = v145;
          v122 = (_QWORD *)*((_QWORD *)v145 + 1);
          if ( (unsigned __int64)v122 >= *((_QWORD *)v145 + 2) )
          {
            std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
              v145,
              (boost::shared_ptr<RBX::Instance> *)&genseq);
          }
          else
          {
            *v122 = v99;
            v122[1] = 0;
            v123 = *(_QWORD *)&genseq.elt[0][2];
            *(_QWORD *)&genseq.elt[0][2] = 0;
            v122[1] = v123;
            *(_QWORD *)&genseq.elt[0][0] = 0;
            *((_QWORD *)v121 + 1) = v122 + 2;
          }
          v124 = *(volatile signed __int32 **)&genseq.elt[0][2];
          if ( *(_QWORD *)&genseq.elt[0][2] )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&genseq.elt[0][2] + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v124 + 16LL))(v124);
              if ( !_InterlockedSub(v124 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v124 + 24LL))(v124);
            }
          }
          v125 = *(_QWORD *)res;
          if ( *(_QWORD *)res )
          {
            v126 = *(_QWORD *)&res[2];
            if ( *(_QWORD *)&res[2] == *(_QWORD *)res )
            {
              v128 = *(void **)res;
            }
            else
            {
              do
              {
                v127 = *(volatile signed __int32 **)(v126 - 8);
                if ( v127 )
                {
                  if ( !_InterlockedSub(v127 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v127 + 16LL))(v127);
                    if ( !_InterlockedSub(v127 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v127 + 24LL))(v127);
                  }
                }
                v126 -= 16;
              }
              while ( v125 != v126 );
              v128 = *(void **)res;
            }
            *(_QWORD *)&res[2] = v125;
            operator delete(v128);
          }
          v21 = (volatile signed __int32 *)*((_QWORD *)&v99 + 1);
          v15 = v138;
LABEL_161:
          v24 = 0;
          if ( !v21 )
            goto LABEL_110;
          goto LABEL_18;
        }
        RBX::CSGOperations2::reportError(v27, v104);
        v28 = (volatile signed __int32 *)*((_QWORD *)&v99 + 1);
      }
      v24 = 1;
      v15 = v29;
      v21 = v28;
      v12 = v27;
      v16 = (__int64 *)v146.m128_u64[0];
      if ( !v21 )
        goto LABEL_110;
      goto LABEL_18;
    }
    v21 = *(volatile signed __int32 **)&propertyParent[9];
    v144 = *(RBX::PartInstance **)&propertyParent[1];
    if ( *(_QWORD *)&propertyParent[9] )
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&propertyParent[9] + 8LL), 1u);
    if ( !v144 )
      goto LABEL_16;
    v136 = (boost::detail::sp_counted_base *)v21;
    RBX::CSGOperations2::decodeChildren2(
      (RBX::CSGOperations2 *)&v157,
      (RBX::PartOperation *)v144,
      (RBX::Instance *)v12->mDatamodel);
    v137 = v15;
    v25 = (char *)v157;
    v178 = v158;
    if ( v157 == v158 )
    {
LABEL_96:
      v24 = 0;
      RBX::Instance::setParentInternal(*(RBX::Instance **)&propertyParent[1], 0, 0);
      goto LABEL_98;
    }
    while ( 1 )
    {
      px = *(boost::shared_ptr<RBX::PartInstance>::element_type **)v25;
      v159.px = *(boost::shared_ptr<RBX::PartInstance>::element_type **)v25;
      v66 = (boost::detail::sp_counted_base *)*((_QWORD *)v25 + 1);
      v159.pn.pi_ = v66;
      if ( v66 )
        _InterlockedAdd(&v66->use_count_, 1u);
      if ( px
        && (descriptor = px->descriptor,
            v68 = Class_getDescriptorPtr(0),
            *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v68 + 363) <= *((unsigned __int16 *)v68 + 364)) )
      {
        if ( v66 )
          _InterlockedAdd(&v66->use_count_, 1u);
        RBX::csgreset(csg, 131072.0, a5.m128_f32[0], 24);
        inst.px = v144;
        inst.pn.pi_ = v136;
        if ( v136 )
          _InterlockedAdd(&v136->use_count_, 1u);
        instanceTransform(
          &genseq,
          (boost::shared_ptr<RBX::Instance>)(unsigned __int64)&inst,
          v88,
          (__m128)0x48000000u,
          a5);
        if ( v136 )
        {
          if ( !_InterlockedSub(&v136->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v136->_vptr$sp_counted_base + 2))(v136);
            if ( !_InterlockedSub(&v136->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v136->_vptr$sp_counted_base + 3))(v136);
          }
        }
        a5 = (__m128)LODWORD(genseq.elt[0][1]);
        a11.m128_u64[0] = LODWORD(genseq.elt[1][3]);
        RBX::create4x4(
          res,
          genseq.elt[0][0],
          genseq.elt[0][1],
          genseq.elt[0][2],
          genseq.elt[0][3],
          genseq.elt[1][0],
          genseq.elt[1][1],
          genseq.elt[1][2],
          genseq.elt[1][3],
          genseq.elt[2][0],
          genseq.elt[2][1],
          genseq.elt[2][2],
          genseq.elt[2][3],
          genseq.elt[3][0],
          genseq.elt[3][1],
          genseq.elt[3][2],
          genseq.elt[3][3]);
        v89 = RBX::CSGOperations2::csgTreeForInstance(this, &v159, &ref, res, 0, 1);
        v90 = v89;
        if ( v89 )
        {
          v40 = 1;
          RBX::CSGOperations2::reportError(this, v89);
          v137 = v90;
        }
        else
        {
          v91 = ref;
          RBX::csgDump(csg, ref, 0);
          LOWORD(restree[0]) = 16;
          v65 = RBX::csgResequenceLeaves(csg, v91, (RBX::flags_t *)restree, 0);
          if ( v65 || (v65 = RBX::csgEvaluate(csg, v91, &tree)) != 0 )
          {
            v40 = 1;
            RBX::CSGOperations2::reportError(this, v65);
          }
          else
          {
            v32 = RBX::PartInstance::getCoordinateFrame(px);
            v33 = *(__m128 *)&v32->rotation.elt[0][0];
            v34 = *(_OWORD *)&v32->rotation.elt[1][1];
            v172 = *(_OWORD *)&v32->rotation.elt[2][2];
            v171 = v34;
            *(__m128 *)restree = v33;
            SizeDifference = RBX::PartOperation::getSizeDifference((RBX::PartOperation *)v144);
            v33.m128_i32[0] = LODWORD(SizeDifference.x);
            v33.m128_i32[1] = LODWORD(SizeDifference.y);
            *(__m128 *)newParent = v33;
            v146.m128_i32[0] = LODWORD(SizeDifference.z);
            v191 = RBX::PartOperation::getSizeDifference((RBX::PartOperation *)px);
            v33.m128_i32[0] = LODWORD(v191.x);
            v33.m128_i32[1] = LODWORD(v191.y);
            scale.x = v191.x * *(float *)newParent;
            scale.y = _mm_shuffle_ps(v33, v33, 229).m128_f32[0]
                    * _mm_shuffle_ps(*(__m128 *)newParent, *(__m128 *)newParent, 229).m128_f32[0];
            scale.z = v146.m128_f32[0] * v191.z;
            v35 = tree;
            v36 = RBX::PartInstance::getCoordinateFrame(*(const RBX::PartInstance **)&propertyParent[1]);
            G3D::Matrix3::operator*((G3D::Matrix3 *)v160, &v36->rotation, (const G3D::Matrix3 *)restree);
            v37 = _mm_add_ps(
                    (__m128)*(unsigned __int64 *)&v36->translation.x,
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps((__m128)HIDWORD(v172), (__m128)HIDWORD(v172), 224),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(v36->rotation.elt[0][2]),
                          (__m128)LODWORD(v36->rotation.elt[1][2]))),
                      _mm_add_ps(
                        _mm_mul_ps(
                          _mm_shuffle_ps((__m128)DWORD2(v172), (__m128)DWORD2(v172), 224),
                          _mm_unpacklo_ps(
                            (__m128)LODWORD(v36->rotation.elt[0][1]),
                            (__m128)LODWORD(v36->rotation.elt[1][1]))),
                        _mm_mul_ps(
                          _mm_shuffle_ps((__m128)DWORD1(v172), (__m128)DWORD1(v172), 224),
                          _mm_unpacklo_ps(
                            (__m128)LODWORD(v36->rotation.elt[0][0]),
                            (__m128)LODWORD(v36->rotation.elt[1][0]))))));
            v33.m128_f32[0] = (float)((float)(*((float *)&v172 + 3) * v36->rotation.elt[2][2])
                                    + (float)((float)(*((float *)&v172 + 2) * v36->rotation.elt[2][1])
                                            + (float)(*((float *)&v172 + 1) * v36->rotation.elt[2][0])))
                            + v36->translation.z;
            *(_OWORD *)&v187.rotation.elt[0][0] = *(_OWORD *)v160;
            *(__m128 *)&v187.rotation.elt[1][1] = v161;
            LODWORD(v187.rotation.elt[2][2]) = v162;
            _mm_storel_ps((double *)&v187.translation.x, v37);
            LODWORD(v187.translation.z) = v33.m128_i32[0];
            a5 = *(__m128 *)&v187.rotation.elt[1][1];
            v38 = RBX::CSGOperations2::csgSurface(this, v35, (RBX::PartOperation *)px, &scale, 1, v187);
            v39 = v38;
            if ( v38 )
            {
              v40 = 1;
              RBX::CSGOperations2::reportError(this, v38);
              v137 = v39;
            }
            else
            {
              RBX::CSGOperations2::decodeChildren2(
                (RBX::CSGOperations2 *)&v163,
                (RBX::PartOperation *)px,
                (RBX::Instance *)this->mDatamodel);
              v41 = RBX::PartInstance::getCoordinateFrame(v144);
              G3D::Matrix3::operator*(&v143, &v41->rotation, (const G3D::Matrix3 *)restree);
              v42 = _mm_add_ps(
                      (__m128)*(unsigned __int64 *)&v41->translation.x,
                      _mm_add_ps(
                        _mm_mul_ps(
                          _mm_shuffle_ps((__m128)HIDWORD(v172), (__m128)HIDWORD(v172), 224),
                          _mm_unpacklo_ps(
                            (__m128)LODWORD(v41->rotation.elt[0][2]),
                            (__m128)LODWORD(v41->rotation.elt[1][2]))),
                        _mm_add_ps(
                          _mm_mul_ps(
                            _mm_shuffle_ps((__m128)DWORD2(v172), (__m128)DWORD2(v172), 224),
                            _mm_unpacklo_ps(
                              (__m128)LODWORD(v41->rotation.elt[0][1]),
                              (__m128)LODWORD(v41->rotation.elt[1][1]))),
                          _mm_mul_ps(
                            _mm_shuffle_ps((__m128)DWORD1(v172), (__m128)DWORD1(v172), 224),
                            _mm_unpacklo_ps(
                              (__m128)LODWORD(v41->rotation.elt[0][0]),
                              (__m128)LODWORD(v41->rotation.elt[1][0]))))));
              v43 = (float)((float)(*((float *)&v172 + 3) * v41->rotation.elt[2][2])
                          + (float)((float)(*((float *)&v172 + 2) * v41->rotation.elt[2][1])
                                  + (float)(*((float *)&v172 + 1) * v41->rotation.elt[2][0])))
                  + v41->translation.z;
              v179 = v143;
              _mm_storel_ps(&v180, v42);
              v181 = v43;
              *(_OWORD *)&v154.elt[0][0] = 0x3F800000u;
              *(_OWORD *)&v154.elt[1][1] = 0x3F800000u;
              v154.elt[2][2] = 1.0;
              _mm_storel_ps((double *)&v155, (__m128)0LL);
              v156 = 0.0;
              G3D::Matrix3::transpose(&v143, &v179);
              v154 = v143;
              G3D::Matrix3::operator-(&v143, &v154);
              v44 = (float)(v181 * v143.elt[2][2])
                  + (float)((float)(*((float *)&v180 + 1) * v143.elt[2][1]) + (float)(*(float *)&v180 * v143.elt[2][0]));
              _mm_storel_ps(
                (double *)&v155,
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)LODWORD(v181), (__m128)LODWORD(v181), 224),
                    _mm_unpacklo_ps((__m128)LODWORD(v143.elt[0][2]), (__m128)LODWORD(v143.elt[1][2]))),
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps((__m128)HIDWORD(v180), (__m128)HIDWORD(v180), 224),
                      _mm_unpacklo_ps((__m128)LODWORD(v143.elt[0][1]), (__m128)LODWORD(v143.elt[1][1]))),
                    _mm_mul_ps(
                      _mm_shuffle_ps((__m128)LODWORD(v180), (__m128)LODWORD(v180), 224),
                      _mm_unpacklo_ps((__m128)LODWORD(v143.elt[0][0]), (__m128)LODWORD(v143.elt[1][0]))))));
              v156 = v44;
              v45 = RBX::PartInstance::getCoordinateFrame(px);
              G3D::Matrix3::operator*(&v143, &v154, &v45->rotation);
              v46 = (__m128)LODWORD(v45->translation.x);
              v47 = (__m128)LODWORD(v45->translation.y);
              v48 = (__m128)LODWORD(v45->translation.z);
              v49 = _mm_add_ps(
                      (__m128)v155,
                      _mm_add_ps(
                        _mm_mul_ps(
                          _mm_shuffle_ps(v48, v48, 224),
                          _mm_unpacklo_ps((__m128)LODWORD(v154.elt[0][2]), (__m128)LODWORD(v154.elt[1][2]))),
                        _mm_add_ps(
                          _mm_mul_ps(
                            _mm_shuffle_ps(v47, v47, 224),
                            _mm_unpacklo_ps((__m128)LODWORD(v154.elt[0][1]), (__m128)LODWORD(v154.elt[1][1]))),
                          _mm_mul_ps(
                            _mm_shuffle_ps(v46, v46, 224),
                            _mm_unpacklo_ps((__m128)LODWORD(v154.elt[0][0]), (__m128)LODWORD(v154.elt[1][0]))))));
              v48.m128_f32[0] = (float)((float)(v48.m128_f32[0] * v154.elt[2][2])
                                      + (float)((float)(v47.m128_f32[0] * v154.elt[2][1])
                                              + (float)(v46.m128_f32[0] * v154.elt[2][0])))
                              + v156;
              v182 = v143;
              _mm_storel_ps(&v183, v49);
              v184 = v48.m128_f32[0];
              *(_OWORD *)v160 = 0x3F800000u;
              v161 = (__m128)0x3F800000u;
              LODWORD(v162) = 1065353216;
              _mm_storel_ps((double *)((char *)&v162 + 4), (__m128)0LL);
              HIDWORD(v162) = 0;
              G3D::Matrix3::transpose(&v143, &v182);
              *(float *)&v162 = v143.elt[2][2];
              v161 = *(__m128 *)&v143.elt[1][1];
              *(_OWORD *)v160 = *(_OWORD *)&v143.elt[0][0];
              G3D::Matrix3::operator-(&v143, (const G3D::Matrix3 *)v160);
              v50 = _mm_mul_ps(
                      _mm_shuffle_ps((__m128)LODWORD(v183), (__m128)LODWORD(v183), 224),
                      _mm_unpacklo_ps((__m128)LODWORD(v143.elt[0][0]), (__m128)LODWORD(v143.elt[1][0])));
              v51 = _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps((__m128)HIDWORD(v183), (__m128)HIDWORD(v183), 224),
                        _mm_unpacklo_ps((__m128)LODWORD(v143.elt[0][1]), (__m128)LODWORD(v143.elt[1][1]))),
                      v50);
              v48.m128_f32[0] = (float)(v184 * v143.elt[2][2])
                              + (float)((float)(*((float *)&v183 + 1) * v143.elt[2][1])
                                      + (float)(*(float *)&v183 * v143.elt[2][0]));
              _mm_storel_ps(
                (double *)((char *)&v162 + 4),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)LODWORD(v184), (__m128)LODWORD(v184), 224),
                    _mm_unpacklo_ps((__m128)LODWORD(v143.elt[0][2]), (__m128)LODWORD(v143.elt[1][2]))),
                  v51));
              HIDWORD(v162) = v48.m128_i32[0];
              std::vector<boost::shared_ptr<RBX::PartInstance>>::vector(
                (std::vector<boost::shared_ptr<RBX::PartInstance>> *)&ptr,
                (const std::vector<boost::shared_ptr<RBX::PartInstance>> *)&v163);
              a5 = v161;
              setOperationChildren(
                px,
                (__int64 *)&ptr,
                this->mDatamodel,
                v52,
                v53,
                v54,
                *(double *)v160,
                *(double *)v161.m128_u64,
                *(double *)&v162,
                *(double *)v51.m128_u64,
                v55,
                v56,
                *(double *)v50.m128_u64,
                *(double *)a11.m128_u64,
                *(__int64 *)v160,
                *(__int64 *)&v160[2],
                v161.m128_i64[0],
                *(double *)&v161.m128_u64[1],
                v162);
              v57 = (char *)ptr;
              if ( ptr )
              {
                v58 = v168;
                if ( v168 == ptr )
                {
                  v60 = ptr;
                }
                else
                {
                  do
                  {
                    v59 = (volatile signed __int32 *)*((_QWORD *)v58 - 1);
                    if ( v59 )
                    {
                      if ( !_InterlockedSub(v59 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 16LL))(v59);
                        if ( !_InterlockedSub(v59 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
                      }
                    }
                    v58 -= 16;
                  }
                  while ( v57 != v58 );
                  v60 = ptr;
                }
                v168 = v57;
                operator delete(v60);
              }
              v61 = (char *)v163;
              if ( v163 )
              {
                v62 = v164;
                if ( v164 == v163 )
                {
                  v64 = v163;
                }
                else
                {
                  do
                  {
                    v63 = (volatile signed __int32 *)*((_QWORD *)v62 - 1);
                    if ( v63 )
                    {
                      if ( !_InterlockedSub(v63 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 16LL))(v63);
                        if ( !_InterlockedSub(v63 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
                      }
                    }
                    v62 -= 16;
                  }
                  while ( v61 != v62 );
                  v64 = v163;
                }
                v164 = v61;
                operator delete(v64);
              }
              v40 = 0;
            }
            v65 = v137;
          }
          v137 = v65;
        }
        v87 = 1;
        if ( v40 )
        {
          pi = v145;
          if ( !v66 )
            goto LABEL_90;
LABEL_71:
          if ( !_InterlockedSub(&v66->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v66->_vptr$sp_counted_base + 2))(v66);
            if ( !_InterlockedSub(&v66->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v66->_vptr$sp_counted_base + 3))(v66);
          }
          goto LABEL_90;
        }
        px = v159.px;
        pi = v145;
      }
      else
      {
        v69 = RBX::PartInstance::getCoordinateFrame(px);
        v70 = *(_OWORD *)&v69->rotation.elt[0][0];
        v71 = *(__m128 *)&v69->rotation.elt[1][1];
        *(_OWORD *)&genseq.elt[2][0] = *(_OWORD *)&v69->rotation.elt[2][2];
        *(__m128 *)&genseq.elt[1][0] = v71;
        *(_OWORD *)&genseq.elt[0][0] = v70;
        v72 = RBX::PartInstance::getCoordinateFrame(*(const RBX::PartInstance **)&propertyParent[1]);
        v73 = v144;
        v146 = *(__m128 *)&v72->rotation.elt[0][0];
        *(_OWORD *)newParent = *(_OWORD *)&v72->rotation.elt[1][1];
        v151 = v72->rotation.elt[2][2];
        v188 = (__m128)*(unsigned __int64 *)&v72->translation.x;
        z = v72->translation.z;
        v74 = (__m128)LODWORD(z);
        v192 = RBX::PartOperation::getSizeDifference((RBX::PartOperation *)v144);
        v74.m128_i32[0] = LODWORD(v192.x);
        v74.m128_i32[1] = LODWORD(v192.y);
        v75 = (__m128)LODWORD(genseq.elt[2][1]);
        v75.m128_f32[0] = genseq.elt[2][1] * v192.x;
        v76 = _mm_shuffle_ps(v74, v74, 229);
        v76.m128_f32[0] = v76.m128_f32[0] * genseq.elt[2][2];
        v71.m128_f32[0] = v192.z * genseq.elt[2][3];
        v77 = v146;
        a11 = *(__m128 *)newParent;
        v78 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v76, v76, 224),
                  _mm_shuffle_ps(_mm_shuffle_ps(*(__m128 *)newParent, v146, 16), v146, 226)),
                _mm_mul_ps(_mm_shuffle_ps(v75, v75, 224), _mm_shuffle_ps(v146, v146, 236)));
        v79 = _mm_movehl_ps(v146, v146);
        v80 = v151;
        v81 = _mm_add_ps(
                v188,
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v71, v71, 224),
                    _mm_shuffle_ps(_mm_shuffle_ps(*(__m128 *)newParent, v79, 1), v79, 226)),
                  v78));
        a5 = _mm_shuffle_ps(*(__m128 *)newParent, *(__m128 *)newParent, 231);
        a5.m128_f32[0] = (float)((float)(a5.m128_f32[0] * v76.m128_f32[0])
                               + (float)(_mm_movehl_ps(*(__m128 *)newParent, *(__m128 *)newParent).m128_f32[0]
                                       * (float)(genseq.elt[2][1] * v192.x)))
                       + (float)(v151 * (float)(v192.z * genseq.elt[2][3]));
        v82 = (__m128)LODWORD(z);
        v82.m128_f32[0] = z + a5.m128_f32[0];
        _mm_storel_ps((double *)&genseq.elt[2][1], v81);
        LODWORD(genseq.elt[2][3]) = v82.m128_i32[0];
        *(__m128 *)&genseq.elt[0][0] = v77;
        *(__m128 *)&genseq.elt[1][0] = a11;
        genseq.elt[2][0] = v80;
        (*((void (__fastcall **)(boost::shared_ptr<RBX::PartInstance>::element_type *, G3D::Matrix4 *))px->_vptr$EventSource
         + 62))(
          px,
          &genseq);
        PartSizeUi = RBX::PartInstance::getPartSizeUi(px);
        v82.m128_i32[0] = LODWORD(PartSizeUi.x);
        v82.m128_i32[1] = LODWORD(PartSizeUi.y);
        v146 = v82;
        *(float *)newParent = PartSizeUi.z;
        v194 = RBX::PartOperation::getSizeDifference((RBX::PartOperation *)v73);
        v82.m128_i32[0] = LODWORD(v194.x);
        v82.m128_i32[1] = LODWORD(v194.y);
        a5.m128_i32[0] = LODWORD(v194.z);
        v83 = _mm_mul_ps(v146, v82);
        v82.m128_f32[0] = *(float *)newParent * v194.z;
        _mm_storel_ps((double *)res, v83);
        res[2] = v82.m128_f32[0];
        (*((void (__fastcall **)(boost::shared_ptr<RBX::PartInstance>::element_type *, RBX::csgfloat_t *))px->_vptr$EventSource
         + 55))(
          px,
          res);
        v66 = 0;
      }
      RBX::Instance::setParentInternal(px, *(RBX::Instance **)(*(_QWORD *)&propertyParent[1] + 88LL), 0);
      *(_QWORD *)&genseq.elt[0][0] = px;
      *(_QWORD *)&genseq.elt[0][2] = v159.pn.pi_;
      if ( v159.pn.pi_ )
        _InterlockedAdd(&v159.pn.pi_->use_count_, 1u);
      v84 = (boost::shared_ptr<RBX::PartInstance>::element_type **)*((_QWORD *)pi + 1);
      if ( (unsigned __int64)v84 >= *((_QWORD *)pi + 2) )
      {
        std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
          pi,
          (boost::shared_ptr<RBX::Instance> *)&genseq);
      }
      else
      {
        *v84 = px;
        v84[1] = 0;
        v85 = *(boost::shared_ptr<RBX::PartInstance>::element_type **)&genseq.elt[0][2];
        *(_QWORD *)&genseq.elt[0][2] = 0;
        v84[1] = v85;
        *(_QWORD *)&genseq.elt[0][0] = 0;
        *((_QWORD *)pi + 1) = v84 + 2;
      }
      v86 = *(volatile signed __int32 **)&genseq.elt[0][2];
      if ( *(_QWORD *)&genseq.elt[0][2] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&genseq.elt[0][2] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 16LL))(v86);
          if ( !_InterlockedSub(v86 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 24LL))(v86);
        }
      }
      v87 = 0;
      if ( v66 )
        goto LABEL_71;
LABEL_90:
      v92 = v159.pn.pi_;
      if ( v159.pn.pi_ )
      {
        if ( !_InterlockedSub(&v159.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v92->_vptr$sp_counted_base + 2))(v92);
          if ( !_InterlockedSub(&v92->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v92->_vptr$sp_counted_base + 3))(v92);
        }
      }
      if ( v87 )
        break;
      v25 += 16;
      if ( v25 == v178 )
        goto LABEL_96;
    }
    v24 = 1;
LABEL_98:
    v93 = (char *)v157;
    v12 = this;
    v21 = (volatile signed __int32 *)v136;
    if ( v157 )
    {
      v94 = v158;
      if ( v158 == v157 )
      {
        v96 = v157;
      }
      else
      {
        do
        {
          v95 = (volatile signed __int32 *)*((_QWORD *)v94 - 1);
          if ( v95 )
          {
            if ( !_InterlockedSub(v95 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v95 + 16LL))(v95);
              if ( !_InterlockedSub(v95 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v95 + 24LL))(v95);
            }
          }
          v94 -= 16;
        }
        while ( v93 != v94 );
        v96 = v157;
      }
      v158 = v93;
      operator delete(v96);
      v21 = (volatile signed __int32 *)v136;
    }
    v15 = v137;
    if ( !v24 )
      goto LABEL_161;
    if ( !v21 )
      goto LABEL_110;
LABEL_18:
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
LABEL_110:
    v97 = *(volatile signed __int32 **)&propertyParent[9];
    if ( *(_QWORD *)&propertyParent[9] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&propertyParent[9] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v97 + 16LL))(v97);
        if ( !_InterlockedSub(v97 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v97 + 24LL))(v97);
      }
    }
    if ( !v24 )
    {
      v16 += 2;
      pi = v145;
      if ( v16 == v177 )
      {
LABEL_163:
        v15 = 0;
        RBX::CSGOperations2::reportError(v12, 0);
        break;
      }
      continue;
    }
    break;
  }
LABEL_164:
  v129 = selectiona;
  if ( (_QWORD)selectiona )
  {
    v130 = *((_QWORD *)&selectiona + 1);
    if ( *((_QWORD *)&selectiona + 1) == (_QWORD)selectiona )
    {
      v132 = (void *)selectiona;
    }
    else
    {
      do
      {
        v131 = *(volatile signed __int32 **)(v130 - 8);
        if ( v131 )
        {
          if ( !_InterlockedSub(v131 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v131 + 16LL))(v131);
            if ( !_InterlockedSub(v131 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v131 + 24LL))(v131);
          }
        }
        v130 -= 16;
      }
      while ( v129 != v130 );
      v132 = (void *)selectiona;
    }
    *((_QWORD *)&selectiona + 1) = v129;
    operator delete(v132);
  }
  v133 = (volatile signed __int32 *)*((_QWORD *)&v176 + 1);
  if ( *((_QWORD *)&v176 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v176 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v133 + 16LL))(v133);
      if ( !_InterlockedSub(v133 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v133 + 24LL))(v133);
    }
  }
  return v15;
}


// Address: 0x1f5bc20 | Name: _ZZN3RBX14CSGOperations214asyncOperationEN5boost10shared_ptrINS_8InstanceEEENS2_IKNSt3__16vectorIS4_NS5_9allocatorIS4_EEEEEENS_11operation_tENS_17CollisionFidelityENS_14RenderFidelityENS1_8functionIFvS4_iEEEENK3$_0clEv
void __fastcall RBX::CSGOperations2::asyncOperation(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,RBX::operation_t,RBX::CollisionFidelity,RBX::RenderFidelity,boost::function<void ()(boost::shared_ptr<RBX::Instance>,int)>)::$_0::operator()(
        const const struct __cppobj __attribute__((aligned(8))) {RBX::CSGOperations2 *this;const boost::function<void (boost::shared_ptr<RBX::Instance>,int)> completion;boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > clonedParts;RBX::operation_t op;RBX::CollisionFidelity collisionFidelity;RBX::RenderFidelity renderFidelity;} *this)
{
  RBX::csgfloat_t v1; // xmm1_4
  RBX::CSGOperations2 *v2; // rbx
  RBX::CSG *p_csg; // r14
  __int64 v4; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v5; // rbx
  boost::detail::sp_counted_base *v6; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  volatile signed __int32 *v11; // r15
  const RBX::PartInstance *v12; // r12
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // ecx
  boost::detail::sp_counted_base *pi; // rbx
  _QWORD *px; // r15
  __int64 v18; // rbp
  volatile signed __int32 *v19; // rbx
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // ecx
  boost::detail::sp_counted_base *v23; // rbx
  RBX::csgref_t v24; // ebx
  RBX::PartOperation *v25; // rbp
  unsigned int v26; // r15d
  int v27; // ecx
  boost::detail::sp_counted_base *v28; // rbx
  volatile signed __int32 *v29; // rbp
  int v30; // ecx
  boost::detail::sp_counted_base *v31; // rbx
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // ecx
  RBX::noderef_t v35; // ebx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  int v39; // eax
  unsigned int v40; // ebx
  int v41; // ecx
  boost::detail::sp_counted_base *v42; // rax
  boost::detail::function::vtable_base *vtable; // rax
  RBX::TriangleMeshPart *v44; // rcx
  boost::detail::function::function_buffer *v45; // r14
  volatile signed __int32 *v46; // rax
  volatile signed __int32 *v47; // rax
  volatile signed __int32 *v48; // rax
  unsigned __int64 v49; // rax
  void (__fastcall *v50)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v51; // rbx
  volatile signed __int32 *v52; // rbx
  volatile signed __int32 *v53; // rbx
  void (__fastcall *v54)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v55; // rbx
  volatile signed __int32 *v56; // rbx
  volatile signed __int32 *v57; // rbx
  void (__fastcall *v58)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v59; // rbx
  volatile signed __int32 *v60; // rbx
  volatile signed __int32 *v61; // rbx
  void (__fastcall *v62)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v63; // rbx
  volatile signed __int32 *v64; // rbx
  volatile signed __int32 *v65; // rbx
  void (__fastcall *v66)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v67; // rbx
  volatile signed __int32 *v68; // rbx
  volatile signed __int32 *v69; // rbx
  void (__fastcall *v70)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v71; // rbx
  volatile signed __int32 *v72; // rbx
  volatile signed __int32 *v73; // rbx
  RBX::DataModel *mDatamodel; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v75; // rdi
  void (__fastcall *v76)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v77)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  G3D::CoordinateFrame cframe; // [rsp+0h] [rbp-428h]
  RBX::CSGOperations2 *v79; // [rsp+48h] [rbp-3E0h]
  RBX::TriangleMeshPart *v80; // [rsp+50h] [rbp-3D8h]
  volatile signed __int32 *v81; // [rsp+58h] [rbp-3D0h]
  RBX::csgref_t tool; // [rsp+60h] [rbp-3C8h] BYREF
  RBX::csgref_t restree; // [rsp+64h] [rbp-3C4h] BYREF
  RBX::attrref_t attrp; // [rsp+68h] [rbp-3C0h] BYREF
  RBX::noderef_t tree; // [rsp+6Ch] [rbp-3BCh] BYREF
  RBX::TriangleMeshPart *dst[2]; // [rsp+70h] [rbp-3B8h] BYREF
  volatile signed __int32 *v87; // [rsp+80h] [rbp-3A8h]
  RBX::PartInstance *v88; // [rsp+88h] [rbp-3A0h]
  volatile signed __int32 *v89; // [rsp+90h] [rbp-398h]
  void *v90; // [rsp+98h] [rbp-390h]
  volatile signed __int32 *v91; // [rsp+A0h] [rbp-388h]
  RBX::operation_t v92; // [rsp+A8h] [rbp-380h]
  void *v93; // [rsp+B0h] [rbp-378h]
  boost::detail::function::function_buffer v94; // [rsp+B8h] [rbp-370h] BYREF
  RBX::TriangleMeshPart *v95; // [rsp+D0h] [rbp-358h]
  RBX::PartOperation *v96; // [rsp+D8h] [rbp-350h]
  volatile signed __int32 *v97; // [rsp+E0h] [rbp-348h]
  const RBX::PartInstance *v98; // [rsp+E8h] [rbp-340h]
  volatile signed __int32 *v99; // [rsp+F0h] [rbp-338h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *v100; // [rsp+F8h] [rbp-330h]
  volatile signed __int32 *v101; // [rsp+100h] [rbp-328h]
  RBX::operation_t op; // [rsp+108h] [rbp-320h]
  unsigned __int64 v103; // [rsp+110h] [rbp-318h]
  boost::detail::function::function_buffer functor; // [rsp+118h] [rbp-310h] BYREF
  RBX::TriangleMeshPart *v105; // [rsp+130h] [rbp-2F8h]
  RBX::PartOperation *v106; // [rsp+138h] [rbp-2F0h]
  volatile signed __int32 *v107; // [rsp+140h] [rbp-2E8h]
  const RBX::PartInstance *v108; // [rsp+148h] [rbp-2E0h]
  volatile signed __int32 *v109; // [rsp+150h] [rbp-2D8h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *v110; // [rsp+158h] [rbp-2D0h]
  volatile signed __int32 *v111; // [rsp+160h] [rbp-2C8h]
  RBX::operation_t v112; // [rsp+168h] [rbp-2C0h]
  unsigned __int64 v113; // [rsp+170h] [rbp-2B8h]
  boost::detail::function::function_buffer v114; // [rsp+178h] [rbp-2B0h] BYREF
  RBX::TriangleMeshPart *v115; // [rsp+190h] [rbp-298h]
  RBX::TriangleMeshPart *v116; // [rsp+198h] [rbp-290h]
  volatile signed __int32 *v117; // [rsp+1A0h] [rbp-288h]
  const RBX::PartInstance *v118; // [rsp+1A8h] [rbp-280h]
  volatile signed __int32 *v119; // [rsp+1B0h] [rbp-278h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *v120; // [rsp+1B8h] [rbp-270h]
  volatile signed __int32 *v121; // [rsp+1C0h] [rbp-268h]
  RBX::operation_t v122; // [rsp+1C8h] [rbp-260h]
  unsigned __int64 v123; // [rsp+1D0h] [rbp-258h]
  boost::detail::function::function_buffer v124; // [rsp+1D8h] [rbp-250h] BYREF
  RBX::TriangleMeshPart *v125; // [rsp+1F0h] [rbp-238h]
  RBX::TriangleMeshPart *v126; // [rsp+1F8h] [rbp-230h]
  volatile signed __int32 *v127; // [rsp+200h] [rbp-228h]
  const RBX::PartInstance *v128; // [rsp+208h] [rbp-220h]
  volatile signed __int32 *v129; // [rsp+210h] [rbp-218h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *v130; // [rsp+218h] [rbp-210h]
  volatile signed __int32 *v131; // [rsp+220h] [rbp-208h]
  RBX::operation_t v132; // [rsp+228h] [rbp-200h]
  unsigned __int64 v133; // [rsp+230h] [rbp-1F8h]
  boost::detail::function::function_buffer v134; // [rsp+238h] [rbp-1F0h] BYREF
  RBX::TriangleMeshPart *v135; // [rsp+250h] [rbp-1D8h]
  RBX::TriangleMeshPart *v136; // [rsp+258h] [rbp-1D0h]
  volatile signed __int32 *v137; // [rsp+260h] [rbp-1C8h]
  const RBX::PartInstance *v138; // [rsp+268h] [rbp-1C0h]
  volatile signed __int32 *v139; // [rsp+270h] [rbp-1B8h]
  void *v140; // [rsp+278h] [rbp-1B0h]
  volatile signed __int32 *v141; // [rsp+280h] [rbp-1A8h]
  RBX::operation_t v142; // [rsp+288h] [rbp-1A0h]
  unsigned __int64 v143; // [rsp+290h] [rbp-198h]
  boost::detail::function::function_buffer v144; // [rsp+298h] [rbp-190h] BYREF
  uint64_t enterTimestamp; // [rsp+2B0h] [rbp-178h]
  RBX::Profiler::Token token; // [rsp+2B8h] [rbp-170h]
  uint64_t v147; // [rsp+2C0h] [rbp-168h]
  RBX::Profiler::Token v148; // [rsp+2C8h] [rbp-160h]
  boost::function1<void,RBX::DataModel *>_0 f; // [rsp+2D0h] [rbp-158h] BYREF
  boost::shared_ptr<RBX::Instance> inst; // [rsp+2F0h] [rbp-138h] BYREF
  boost::function1<void,RBX::DataModel *>_0 v151; // [rsp+300h] [rbp-128h] BYREF
  RBX::csgfloat_t res[16]; // [rsp+320h] [rbp-108h] BYREF
  boost::shared_ptr<RBX::Instance> v153; // [rsp+360h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::Instance> v154; // [rsp+370h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::Instance> v155; // [rsp+380h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::Instance> v156; // [rsp+390h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::Instance> v157; // [rsp+3A0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Instance> a0; // [rsp+3B0h] [rbp-78h] BYREF
  G3D::CoordinateFrame v159; // [rsp+3C0h] [rbp-68h]

  v2 = this->this;
  if ( !(_BYTE)byte_2AB7BB8 && __cxa_guard_acquire(&byte_2AB7BB8) )
  {
    qword_2AB7BB0 = RBX::Profiler::getToken("CSG", "asyncOp read", -1);
    __cxa_guard_release(&byte_2AB7BB8);
  }
  v148 = qword_2AB7BB0;
  v147 = RBX::Profiler::enterRegion(qword_2AB7BB0);
  v79 = v2;
  p_csg = &v2->csg;
  RBX::csgreset(&v2->csg, 131072.0, v1, 24);
  restree = -1;
  tool = -1;
  v4 = *((_QWORD *)this->clonedParts.px + 1);
  v5 = *(boost::shared_ptr<RBX::Instance>::element_type **)(v4 - 16);
  inst.px = v5;
  v6 = *(boost::detail::sp_counted_base **)(v4 - 8);
  inst.pn.pi_ = v6;
  if ( v6 )
    _InterlockedAdd(&v6->use_count_, 1u);
  if ( v5 )
  {
    descriptor = v5->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v9 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
    v10 = *((unsigned __int16 *)DescriptorPtr + 364);
    v11 = 0;
    v12 = (const RBX::PartInstance *)v5;
    if ( v9 > v10 )
      v12 = 0;
    if ( v6 && v9 <= v10 )
    {
      _InterlockedAdd(&v6->use_count_, 1u);
      v12 = (const RBX::PartInstance *)v5;
      v11 = (volatile signed __int32 *)v6;
    }
  }
  else
  {
    v12 = 0;
    v11 = 0;
  }
  v13 = RBX::CSGOperations2::csgTreeForInstanceNonFetching(v79, &inst, &restree, 0, 0, 0);
  v14 = v13;
  if ( v13 )
  {
    RBX::CSGOperations2::reportError(v79, v13);
    a0 = 0;
    boost::function2<void,boost::shared_ptr<RBX::Instance>,int>::operator()(
      &this->completion,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v14, &a0),
      v15);
    pi = a0.pn.pi_;
    if ( a0.pn.pi_ )
    {
      if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    goto LABEL_41;
  }
  v81 = v11;
  px = this->clonedParts.px;
  v18 = px[1];
  v19 = *(volatile signed __int32 **)(v18 - 8);
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  px[1] = v18 - 16;
  v11 = v81;
  v20 = RBX::CSGOperations2::csgTreeForSelectionNonFetching(v79, this->clonedParts.px, &tool);
  v21 = v20;
  if ( v20 )
  {
    RBX::CSGOperations2::reportError(v79, v20);
    v157 = 0;
    boost::function2<void,boost::shared_ptr<RBX::Instance>,int>::operator()(
      &this->completion,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v21, &v157),
      v22);
    v23 = v157.pn.pi_;
    if ( !v157.pn.pi_ )
      goto LABEL_41;
    if ( _InterlockedSub(&v157.pn.pi_->use_count_, 1u) )
      goto LABEL_41;
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
    if ( _InterlockedSub(&v23->weak_count_, 1u) )
      goto LABEL_41;
    goto LABEL_40;
  }
  v24 = RBX::csgAlloc(p_csg, restree, tool, this->op);
  if ( v24 == -1 )
  {
    RBX::CSGOperations2::reportError(v79, -22);
    v156 = 0;
    boost::function2<void,boost::shared_ptr<RBX::Instance>,int>::operator()(
      &this->completion,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(4294967274LL, &v156),
      v30);
    v23 = v156.pn.pi_;
    if ( !v156.pn.pi_ )
      goto LABEL_41;
    if ( _InterlockedSub(&v156.pn.pi_->use_count_, 1u) )
      goto LABEL_41;
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
    if ( _InterlockedSub(&v23->weak_count_, 1u) )
      goto LABEL_41;
LABEL_40:
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    goto LABEL_41;
  }
  RBX::Creatable<RBX::Instance>::create<RBX::UnionOperation>();
  v25 = dst[0];
  v80 = dst[1];
  RBX::TriangleMeshPart::setCollisionFidelity(dst[0], this->collisionFidelity);
  RBX::PartOperation::setRenderFidelity(v25, this->renderFidelity);
  inheritProperties(v25, v12);
  if ( !(_BYTE)byte_2AB7BC8 && __cxa_guard_acquire(&byte_2AB7BC8) )
  {
    qword_2AB7BC0 = RBX::Profiler::getToken("CSG", "asyncOp compute", -1);
    __cxa_guard_release(&byte_2AB7BC8);
  }
  token = qword_2AB7BC0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB7BC0);
  LOWORD(dst[0]) = 16;
  v26 = RBX::csgResequenceLeaves(p_csg, v24, (RBX::flags_t *)dst, 0);
  if ( !v26 )
  {
    v26 = RBX::csgEvaluate(p_csg, v24, &tree);
    if ( !v26 )
    {
      v11 = v81;
      v32 = RBX::csgPropertyPrimitiveAttribute(p_csg, v24, &attrp);
      v33 = v32;
      if ( v32 )
      {
        RBX::CSGOperations2::reportError(v79, v32);
        v154 = 0;
        boost::function2<void,boost::shared_ptr<RBX::Instance>,int>::operator()(
          &this->completion,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v33, &v154),
          v34);
        v28 = v154.pn.pi_;
        v29 = (volatile signed __int32 *)v80;
        if ( v154.pn.pi_ )
        {
          if ( !_InterlockedSub(&v154.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
            if ( !_InterlockedSub(&v28->weak_count_, 1u) )
              goto LABEL_32;
          }
        }
        goto LABEL_33;
      }
      RBX::copy4x4(res, &v79->csg.attrs.toworld[16 * (__int64)(int)attrp]);
      if ( byte_2AB79D8 )
        FLog::FastLogFormatted(
          byte_2AB79D8,
          "ppToWorld:\n%f %f %f %f\n%f %f %f %f\n%f %f %f %f\n%f %f %f %f",
          res[0],
          res[1],
          res[2],
          res[3],
          res[4],
          res[5],
          res[6],
          res[7],
          res[8],
          res[9],
          res[10],
          res[11],
          res[12],
          res[13],
          res[14],
          res[15]);
      v35 = tree;
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v12);
      v37 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
      v38 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
      *(_OWORD *)&v159.rotation.elt[2][2] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
      *(_OWORD *)&v159.rotation.elt[1][1] = v38;
      *(_OWORD *)&v159.rotation.elt[0][0] = v37;
      dst[0] = (RBX::TriangleMeshPart *)0x3F8000003F800000LL;
      LODWORD(dst[1]) = 1065353216;
      *(_OWORD *)&cframe.rotation.elt[2][2] = *(_OWORD *)&v159.rotation.elt[2][2];
      *(_OWORD *)&cframe.rotation.elt[1][1] = v38;
      *(_OWORD *)&cframe.rotation.elt[0][0] = v37;
      v39 = RBX::CSGOperations2::csgSurface(v79, v35, v25, (const G3D::Vector3 *)dst, 1, cframe);
      v40 = v39;
      if ( v39 )
      {
        RBX::CSGOperations2::reportError(v79, v39);
        v153 = 0;
        boost::function2<void,boost::shared_ptr<RBX::Instance>,int>::operator()(
          &this->completion,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v40, &v153),
          v41);
        v28 = v153.pn.pi_;
        v29 = (volatile signed __int32 *)v80;
        if ( v153.pn.pi_ )
        {
          if ( !_InterlockedSub(&v153.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
            if ( !_InterlockedSub(&v28->weak_count_, 1u) )
              goto LABEL_32;
          }
        }
        goto LABEL_33;
      }
      v95 = (RBX::TriangleMeshPart *)v79;
      v96 = v25;
      v29 = (volatile signed __int32 *)v80;
      v97 = (volatile signed __int32 *)v80;
      if ( v80 )
        _InterlockedAdd((volatile signed __int32 *)v80 + 2, 1u);
      v98 = v12;
      v99 = v81;
      if ( v81 )
        _InterlockedAdd(v81 + 2, 1u);
      v100 = this->clonedParts.px;
      v42 = this->clonedParts.pn.pi_;
      v101 = (volatile signed __int32 *)v42;
      if ( v42 )
        _InterlockedAdd(&v42->use_count_, 1u);
      op = this->op;
      v103 = 0;
      vtable = this->completion.vtable;
      if ( vtable )
      {
        v103 = (unsigned __int64)this->completion.vtable;
        if ( ((unsigned __int8)vtable & 1) == 0 )
        {
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
            &this->completion.functor,
            &functor,
            0);
          v44 = v95;
          goto LABEL_73;
        }
        functor = this->completion.functor;
      }
      v44 = (RBX::TriangleMeshPart *)v79;
LABEL_73:
      v105 = v44;
      v106 = v96;
      v107 = v97;
      if ( v97 )
        _InterlockedAdd(v97 + 2, 1u);
      v108 = v98;
      v109 = v99;
      if ( v99 )
        _InterlockedAdd(v99 + 2, 1u);
      v110 = v100;
      v111 = v101;
      if ( v101 )
        _InterlockedAdd(v101 + 2, 1u);
      v112 = op;
      v113 = 0;
      if ( v103 )
      {
        v113 = v103;
        if ( (v103 & 1) != 0 )
        {
          v114 = functor;
        }
        else
        {
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v103 & 0xFFFFFFFFFFFFFFFELL))(
            &functor,
            &v114,
            0);
          v44 = v105;
        }
      }
      f.vtable = 0;
      v115 = v44;
      v116 = v106;
      v117 = v107;
      if ( v107 )
        _InterlockedAdd(v107 + 2, 1u);
      v118 = v108;
      v119 = v109;
      if ( v109 )
        _InterlockedAdd(v109 + 2, 1u);
      v120 = v110;
      v121 = v111;
      if ( v111 )
        _InterlockedAdd(v111 + 2, 1u);
      v122 = v112;
      v123 = 0;
      if ( v113 )
      {
        v123 = v113;
        if ( (v113 & 1) != 0 )
        {
          v124 = v114;
        }
        else
        {
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v113 & 0xFFFFFFFFFFFFFFFELL))(
            &v114,
            &v124,
            0);
          v44 = v115;
        }
      }
      v125 = v44;
      v126 = v116;
      v127 = v117;
      if ( v117 )
        _InterlockedAdd(v117 + 2, 1u);
      v128 = v118;
      v129 = v119;
      if ( v119 )
        _InterlockedAdd(v119 + 2, 1u);
      v130 = v120;
      v131 = v121;
      if ( v121 )
        _InterlockedAdd(v121 + 2, 1u);
      v132 = v122;
      v133 = 0;
      if ( v123 )
      {
        v133 = v123;
        if ( (v123 & 1) != 0 )
        {
          v134 = v124;
        }
        else
        {
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v123 & 0xFFFFFFFFFFFFFFFELL))(
            &v124,
            &v134,
            0);
          v44 = v125;
        }
      }
      v135 = v44;
      v136 = v126;
      v137 = v127;
      if ( v127 )
        _InterlockedAdd(v127 + 2, 1u);
      v138 = v128;
      v139 = v129;
      if ( v129 )
        _InterlockedAdd(v129 + 2, 1u);
      v140 = v130;
      v141 = v131;
      if ( v131 )
        _InterlockedAdd(v131 + 2, 1u);
      v142 = v132;
      v143 = 0;
      if ( v133 )
      {
        v143 = v133;
        if ( (v133 & 1) != 0 )
        {
          v144 = v134;
        }
        else
        {
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v133 & 0xFFFFFFFFFFFFFFFELL))(
            &v134,
            &v144,
            0);
          v44 = v135;
        }
      }
      dst[0] = v44;
      dst[1] = v136;
      v87 = v137;
      if ( v137 )
        _InterlockedAdd(v137 + 2, 1u);
      v88 = (RBX::PartInstance *)v138;
      v89 = v139;
      if ( v139 )
        _InterlockedAdd(v139 + 2, 1u);
      v90 = v140;
      v91 = v141;
      if ( v141 )
        _InterlockedAdd(v141 + 2, 1u);
      v92 = v142;
      v93 = 0;
      if ( v143 )
      {
        v93 = (void *)v143;
        if ( (v143 & 1) != 0 )
          v94 = v144;
        else
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v143 & 0xFFFFFFFFFFFFFFFELL))(
            &v144,
            &v94,
            0);
      }
      v45 = (boost::detail::function::function_buffer *)operator new(0x60u);
      *(_OWORD *)&v45->obj_ptr = *(_OWORD *)dst;
      v46 = v87;
      v45->bound_memfunc_ptr.obj_ptr = (void *)v87;
      if ( v46 )
        _InterlockedAdd(v46 + 2, 1u);
      v45[1].obj_ptr = v88;
      v47 = v89;
      *((_QWORD *)&v45[1].data + 1) = v89;
      if ( v47 )
        _InterlockedAdd(v47 + 2, 1u);
      v45[1].bound_memfunc_ptr.obj_ptr = v90;
      v48 = v91;
      v45[2].obj_ptr = (void *)v91;
      if ( v48 )
        _InterlockedAdd(v48 + 2, 1u);
      *((_DWORD *)&v45[2].data + 2) = v92;
      v45[2].bound_memfunc_ptr.obj_ptr = 0;
      v49 = (unsigned __int64)v93;
      if ( v93 )
      {
        v45[2].bound_memfunc_ptr.obj_ptr = v93;
        if ( (v49 & 1) != 0 )
        {
          v45[3] = v94;
          f.functor.obj_ptr = v45;
        }
        else
        {
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v49 & 0xFFFFFFFFFFFFFFFELL))(
            &v94,
            v45 + 3,
            0);
          v49 = (unsigned __int64)v93;
          f.functor.obj_ptr = v45;
          if ( !v93 )
          {
LABEL_139:
            v51 = v91;
            if ( v91 )
            {
              if ( !_InterlockedSub(v91 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
                if ( !_InterlockedSub(v51 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
              }
            }
            v52 = v89;
            if ( v89 )
            {
              if ( !_InterlockedSub(v89 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 16LL))(v52);
                if ( !_InterlockedSub(v52 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
              }
            }
            v53 = v87;
            if ( v87 )
            {
              if ( !_InterlockedSub(v87 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
                if ( !_InterlockedSub(v53 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
              }
            }
            if ( v143 )
            {
              if ( (v143 & 1) == 0 )
              {
                v54 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v143 & 0xFFFFFFFFFFFFFFFELL);
                if ( v54 )
                  v54(&v144, &v144, 2);
              }
              v143 = 0;
            }
            v55 = v141;
            if ( v141 )
            {
              if ( !_InterlockedSub(v141 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 16LL))(v55);
                if ( !_InterlockedSub(v55 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
              }
            }
            v56 = v139;
            if ( v139 )
            {
              if ( !_InterlockedSub(v139 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 16LL))(v56);
                if ( !_InterlockedSub(v56 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
              }
            }
            v57 = v137;
            if ( v137 )
            {
              if ( !_InterlockedSub(v137 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
                if ( !_InterlockedSub(v57 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
              }
            }
            if ( v133 )
            {
              if ( (v133 & 1) == 0 )
              {
                v58 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v133 & 0xFFFFFFFFFFFFFFFELL);
                if ( v58 )
                  v58(&v134, &v134, 2);
              }
              v133 = 0;
            }
            v59 = v131;
            if ( v131 )
            {
              if ( !_InterlockedSub(v131 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 16LL))(v59);
                if ( !_InterlockedSub(v59 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
              }
            }
            v60 = v129;
            if ( v129 )
            {
              if ( !_InterlockedSub(v129 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 16LL))(v60);
                if ( !_InterlockedSub(v60 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
              }
            }
            v61 = v127;
            if ( v127 )
            {
              if ( !_InterlockedSub(v127 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 16LL))(v61);
                if ( !_InterlockedSub(v61 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
              }
            }
            f.vtable = (boost::detail::function::vtable_base *)off_29A4808;
            if ( v123 )
            {
              if ( (v123 & 1) == 0 )
              {
                v62 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v123 & 0xFFFFFFFFFFFFFFFELL);
                if ( v62 )
                  v62(&v124, &v124, 2);
              }
              v123 = 0;
            }
            v63 = v121;
            if ( v121 )
            {
              if ( !_InterlockedSub(v121 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 16LL))(v63);
                if ( !_InterlockedSub(v63 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
              }
            }
            v64 = v119;
            if ( v119 )
            {
              if ( !_InterlockedSub(v119 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 16LL))(v64);
                if ( !_InterlockedSub(v64 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
              }
            }
            v65 = v117;
            if ( v117 )
            {
              if ( !_InterlockedSub(v117 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
                if ( !_InterlockedSub(v65 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
              }
            }
            if ( v113 )
            {
              if ( (v113 & 1) == 0 )
              {
                v66 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v113 & 0xFFFFFFFFFFFFFFFELL);
                if ( v66 )
                  v66(&v114, &v114, 2);
              }
              v113 = 0;
            }
            v67 = v111;
            if ( v111 )
            {
              if ( !_InterlockedSub(v111 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 16LL))(v67);
                if ( !_InterlockedSub(v67 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 24LL))(v67);
              }
            }
            v68 = v109;
            if ( v109 )
            {
              if ( !_InterlockedSub(v109 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 16LL))(v68);
                if ( !_InterlockedSub(v68 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 24LL))(v68);
              }
            }
            v69 = v107;
            if ( v107 )
            {
              if ( !_InterlockedSub(v107 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 16LL))(v69);
                if ( !_InterlockedSub(v69 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 24LL))(v69);
              }
            }
            if ( v103 )
            {
              if ( (v103 & 1) == 0 )
              {
                v70 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v103 & 0xFFFFFFFFFFFFFFFELL);
                if ( v70 )
                  v70(&functor, &functor, 2);
              }
              v103 = 0;
            }
            v71 = v101;
            if ( v101 )
            {
              if ( !_InterlockedSub(v101 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 16LL))(v71);
                if ( !_InterlockedSub(v71 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
              }
            }
            v72 = v99;
            if ( v99 )
            {
              if ( !_InterlockedSub(v99 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 16LL))(v72);
                if ( !_InterlockedSub(v72 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 24LL))(v72);
              }
            }
            v73 = v97;
            if ( v97 )
            {
              if ( !_InterlockedSub(v97 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 16LL))(v73);
                if ( !_InterlockedSub(v73 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 24LL))(v73);
              }
            }
            mDatamodel = v79->mDatamodel;
            v151.vtable = 0;
            boost::function1<void,RBX::DataModel *>::move_assign(&v151, &f);
            v75.pn.pi_ = (boost::detail::sp_counted_base *)&v151;
            v75.px = mDatamodel;
            RBX::DataModel::submitTask(v75, 1u);
            if ( v151.vtable )
            {
              if ( ((__int64)v151.vtable & 1) == 0 )
              {
                v76 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v151.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v76 )
                  v76(&v151.functor, &v151.functor, 2);
              }
              v151.vtable = 0;
            }
            if ( f.vtable )
            {
              if ( ((__int64)f.vtable & 1) == 0 )
              {
                v77 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v77 )
                  v77(&f.functor, &f.functor, 2);
              }
              f.vtable = 0;
            }
            goto LABEL_33;
          }
        }
        if ( (v49 & 1) == 0 )
        {
          v50 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v49 & 0xFFFFFFFFFFFFFFFELL);
          if ( v50 )
            v50(&v94, &v94, 2);
        }
        v93 = 0;
        goto LABEL_139;
      }
      f.functor.obj_ptr = v45;
      goto LABEL_139;
    }
  }
  RBX::CSGOperations2::reportError(v79, v26);
  v155 = 0;
  boost::function2<void,boost::shared_ptr<RBX::Instance>,int>::operator()(
    &this->completion,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v26, &v155),
    v27);
  v28 = v155.pn.pi_;
  v11 = v81;
  v29 = (volatile signed __int32 *)v80;
  if ( v155.pn.pi_ )
  {
    if ( !_InterlockedSub(&v155.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
      if ( !_InterlockedSub(&v28->weak_count_, 1u) )
LABEL_32:
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
    }
  }
LABEL_33:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  if ( v29 )
  {
    if ( !_InterlockedSub(v29 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
LABEL_41:
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v31 = inst.pn.pi_;
  if ( inst.pn.pi_ )
  {
    if ( !_InterlockedSub(&inst.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
      if ( !_InterlockedSub(&v31->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
    }
  }
  RBX::Profiler::leaveRegion(v148, v147);
}


// Address: 0x1f5f710 | Name: _ZN24CSGAssetFetchContinuatorC2ENSt3__18functionIFvvEEEN5boost8functionIFvNS4_10shared_ptrIN3RBX8InstanceEEEiEEENS0_3mapIPKS8_S9_NS0_4lessISE_EENS0_9allocatorINS0_4pairIKSE_S9_EEEEEEPNS7_9DataModelEPNS7_15ContentProviderE
void __fastcall CSGAssetFetchContinuator::CSGAssetFetchContinuator(
        CSGAssetFetchContinuator *this,
        RBX::DataModel *dm,
        RBX::ContentProvider *cp,
        _QWORD *a4,
        RBX::DataModel *a5,
        RBX::ContentProvider *a6)
{
  std::function<void ()>::__base *p_csgContinuation; // r14
  RBX::DataModel *v12; // rdi
  boost::detail::function::vtable_base *v13; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r15
  _QWORD *v15; // r12
  std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> *p_instanceMap; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v18; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v19; // r13
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v20; // rax
  std::__tree_node_base<void *> *v21; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v22; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v23; // rcx
  _QWORD *p_left; // rcx
  std::__tree_node_base<void *> *v25; // rax
  __int64 v26; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v27; // rcx
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // r12
  bool v31; // zf
  CSGAssetFetchContinuator *v32; // [rsp+0h] [rbp-68h]
  RBX::DataModel *v33; // [rsp+10h] [rbp-58h]
  RBX::ContentProvider *v34; // [rsp+18h] [rbp-50h]
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v35; // [rsp+20h] [rbp-48h]
  const std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> *v36; // [rsp+28h] [rbp-40h]
  _QWORD *v37; // [rsp+30h] [rbp-38h]

  p_csgContinuation = (std::function<void ()>::__base *)&this->csgContinuation;
  *(_OWORD *)&this->numForks = 0;
  this->boost::enable_shared_from_this<CSGAssetFetchContinuator> = 0;
  v12 = (RBX::DataModel *)*((_QWORD *)dm + 4);
  v32 = this;
  if ( v12 )
  {
    if ( dm == v12 )
    {
      this->csgContinuation.__f_ = p_csgContinuation;
      (*(void (__fastcall **)(_QWORD, std::function<void ()>::__base *))(**((_QWORD **)dm + 4) + 24LL))(
        *((_QWORD *)dm + 4),
        p_csgContinuation);
    }
    else
    {
      this->csgContinuation.__f_ = (std::function<void ()>::__base *)(*(__int64 (__fastcall **)(RBX::DataModel *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    this->csgContinuation.__f_ = 0;
  }
  v33 = a5;
  v34 = a6;
  this->completion.vtable = 0;
  v13 = *(boost::detail::function::vtable_base **)cp;
  if ( *(_QWORD *)cp )
  {
    this->completion.vtable = v13;
    if ( ((unsigned __int8)v13 & 1) != 0 )
    {
      this->completion.functor.bound_memfunc_ptr.obj_ptr = (void *)*((_QWORD *)cp + 3);
      *(_OWORD *)&this->completion.functor.obj_ptr = *(_OWORD *)((char *)cp + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v13
                                                                                         & 0xFFFFFFFFFFFFFFFELL))(
        (char *)cp + 8,
        &this->completion.functor,
        0);
    }
  }
  p_pair1 = &this->instanceMap.__tree_.__pair1_;
  *(_OWORD *)&this->instanceMap.__tree_.__pair1_.__value_.__left_ = 0;
  this->instanceMap.__tree_.__begin_node_ = &this->instanceMap.__tree_.__pair1_.__value_;
  v15 = (_QWORD *)*a4;
  v37 = a4 + 1;
  if ( (_QWORD *)*a4 != a4 + 1 )
  {
    p_instanceMap = (std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> *)&this->instanceMap;
    v35 = &this->instanceMap.__tree_.__pair1_;
    left = 0;
    v36 = &this->instanceMap;
LABEL_27:
    v19 = p_pair1;
    do
    {
      if ( !left )
      {
        v19 = p_pair1;
        v22 = p_pair1;
        if ( p_pair1->__value_.__left_ )
          goto LABEL_40;
        goto LABEL_35;
      }
      v22 = v19 + 1;
LABEL_30:
      if ( !v22->__value_.__left_ )
        goto LABEL_35;
LABEL_40:
      v28 = (_QWORD *)v15[1];
      if ( v28 )
      {
        do
        {
          v29 = v28;
          v28 = (_QWORD *)*v28;
        }
        while ( v28 );
      }
      else
      {
        v29 = (_QWORD *)v15[2];
        if ( (_QWORD *)*v29 != v15 )
        {
          v30 = (__int64)(v15 + 2);
          do
          {
            v29 = *(_QWORD **)(*(_QWORD *)v30 + 16LL);
            v31 = *v29 == *(_QWORD *)v30;
            v30 = *(_QWORD *)v30 + 16LL;
          }
          while ( !v31 );
        }
      }
      if ( v29 == v37 )
        goto LABEL_47;
      left = p_pair1->__value_.__left_;
      v15 = v29;
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_instanceMap->__tree_.__begin_node_ == p_pair1 )
        goto LABEL_27;
      v18 = p_pair1->__value_.__left_;
      v19 = p_pair1;
      if ( left )
      {
        do
        {
          v19 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v18;
          v18 = v18->__right_;
        }
        while ( v18 );
      }
      else
      {
        do
        {
          v20 = v19;
          v19 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v19[2].__value_.__left_;
        }
        while ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v19->__value_.__left_ == v20 );
      }
      v21 = (std::__tree_node_base<void *> *)v15[4];
    }
    while ( v19[4].__value_.__left_ < v21 );
    if ( left )
    {
      v19 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1->__value_.__left_;
      v22 = v35;
      while ( 1 )
      {
        v23 = v19[4].__value_.__left_;
        if ( v21 >= v23 )
        {
          if ( v23 >= v21 )
            goto LABEL_30;
          v22 = v19 + 1;
          p_left = &v19[1].__value_.__left_->__left_;
          if ( !p_left )
            goto LABEL_35;
        }
        else
        {
          p_left = &v19->__value_.__left_->__left_;
          v22 = v19;
          if ( !v19->__value_.__left_ )
          {
            v22 = v19;
            goto LABEL_35;
          }
        }
        v19 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
      }
    }
    v22 = p_pair1;
    v19 = p_pair1;
LABEL_35:
    v25 = (std::__tree_node_base<void *> *)operator new(0x38u);
    *(_OWORD *)&v25[1].__left_ = *((_OWORD *)v15 + 2);
    v26 = v15[6];
    v25[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v26;
    if ( v26 )
      _InterlockedAdd((volatile signed __int32 *)(v26 + 8), 1u);
    *(_OWORD *)&v25->__left_ = 0;
    v25->__parent_ = &v19->__value_;
    v22->__value_.__left_ = v25;
    v27 = p_instanceMap->__tree_.__begin_node_->__left_;
    if ( v27 )
    {
      p_instanceMap->__tree_.__begin_node_ = v27;
      v25 = v22->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      v32->instanceMap.__tree_.__pair1_.__value_.__left_,
      v25);
    ++v32->instanceMap.__tree_.__pair3_.__value_;
    p_instanceMap = (std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> *)v36;
    goto LABEL_40;
  }
LABEL_47:
  v32->dataModel = v33;
  v32->contentProvider = v34;
}


// Address: 0x1f5fa70 | Name: _ZN24CSGAssetFetchContinuator18launchAsyncFetchesEv
void __fastcall CSGAssetFetchContinuator::launchAsyncFetches(CSGAssetFetchContinuator *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v3; // ett
  RBX::DataModel *dataModel; // r14
  boost::shared_ptr<RBX::TaskScheduler::Job> v5; // rdi
  void (__fastcall *v6)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v7; // r14
  void (**v8)(std::exception *__hidden); // [rsp+8h] [rbp-50h] BYREF
  $0F836AF46795AE8AEE5AA5F1E7A06A7A f; // [rsp+10h] [rbp-48h] BYREF
  boost::function<void (RBX::DataModel *)>_0 v10; // [rsp+20h] [rbp-38h] BYREF

  pi = this->weak_this_.pn.pi_;
  if ( !pi )
  {
LABEL_18:
    v8 = off_2875D28;
    boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
  }
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
      goto LABEL_18;
    v3 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v3 != use_count );
  dataModel = this->dataModel;
  f.sharedThis.px = this->weak_this_.px;
  f.sharedThis.pn.pi_ = pi;
  _InterlockedAdd(&pi->use_count_, 1u);
  boost::function<void ()(RBX::DataModel *)>::function<CSGAssetFetchContinuator::launchAsyncFetches(void)::{lambda(RBX::DataModel *)#1}>(
    &v10,
    &f,
    0);
  v5.pn.pi_ = (boost::detail::sp_counted_base *)&v10;
  v5.px = dataModel;
  RBX::DataModel::submitTask(v5, 1u);
  if ( v10.vtable )
  {
    if ( ((__int64)v10.vtable & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v10.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(&v10.functor, &v10.functor, 2);
    }
    v10.vtable = 0;
  }
  v7 = f.sharedThis.pn.pi_;
  if ( f.sharedThis.pn.pi_ )
  {
    if ( !_InterlockedSub(&f.sharedThis.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1f600d0 | Name: _ZN24CSGAssetFetchContinuator19fetchAndDecodeAsyncERKN5boost10shared_ptrIN3RBX8InstanceEEE
void __fastcall CSGAssetFetchContinuator::fetchAndDecodeAsync(
        CSGAssetFetchContinuator *this,
        const boost::shared_ptr<RBX::Instance> *inst)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // r14
  char v7; // cl
  const char *v8; // rdx
  RBX::DataModel *dataModel; // rdi
  RBX::NonReplicatedCSGDictionaryService *v10; // rdi
  const RBX::BinaryString *ChildData; // rax
  boost::detail::sp_counted_base *v12; // r12
  signed __int32 use_count; // eax
  signed __int32 v14; // ett
  RBX::Instance *contentProvider; // rbx
  const std::string *AssetTypeSolidModel; // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>)>_0 callback; // [rsp+0h] [rbp-88h] BYREF
  boost::enable_if_c<true,int>::type v19[2]; // [rsp+20h] [rbp-68h]
  volatile signed __int32 *v20; // [rsp+28h] [rbp-60h]
  boost::shared_ptr<RBX::Instance>::element_type *v21; // [rsp+30h] [rbp-58h]
  volatile signed __int32 *v22; // [rsp+38h] [rbp-50h]
  boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>)>_0 v23; // [rsp+40h] [rbp-48h] BYREF

  if ( this->errStr )
    return;
  if ( !inst->px )
    return;
  descriptor = inst->px->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return;
  px = inst->px;
  pi = inst->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    v7 = (char)px[3].combinedSignal.head.px;
    ++this->numForks;
    if ( v7 )
    {
      if ( byte_2AB79D8 )
      {
        FLog::FastLogFormatted(byte_2AB79D8, "CSGAssetFetchContinuator: forked!");
        if ( byte_2AB79D8 )
        {
          if ( ((__int64)px[4]._vptr$EventSource & 1) != 0 )
            v8 = (const char *)px[4].weak_this_.pn.pi_;
          else
            v8 = (char *)&px[4]._vptr$EventSource + 1;
          FLog::FastLogFormatted(byte_2AB79D8, "fetchAndDecodeAsync: asset fetch '%s' started", v8);
        }
      }
      v12 = this->weak_this_.pn.pi_;
      if ( !v12 )
      {
LABEL_48:
        callback.functor.obj_ptr = off_2875D28;
        boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&callback.functor);
      }
      use_count = v12->use_count_;
      do
      {
        if ( !use_count )
          goto LABEL_48;
        v14 = use_count;
        use_count = _InterlockedCompareExchange(&v12->use_count_, use_count + 1, use_count);
      }
      while ( v14 != use_count );
      contentProvider = (RBX::Instance *)this->contentProvider;
      *(_QWORD *)v19 = this->weak_this_.px;
      v20 = (volatile signed __int32 *)v12;
      _InterlockedAdd(&v12->use_count_, 1u);
      v21 = px;
      v22 = (volatile signed __int32 *)pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      boost::function<void ()(RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>,boost::shared_ptr<std::exception>)>::function<CSGAssetFetchContinuator::fetchAndDecodeAsync(boost::shared_ptr<RBX::Instance> const&)::{lambda(RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>,boost::shared_ptr<std::exception>)#1}>(($CD252328CDFB8F41C412FD8399D722D0)callback);
      AssetTypeSolidModel = RBX::ContentProvider::getAssetTypeSolidModel();
      LODWORD(callback.vtable) = 1;
      RBX::ContentProvider::loadContent(
        contentProvider,
        (const RBX::ContentId *)&px[4],
        20.0,
        (const std::string *)&v23,
        AssetTypeSolidModel,
        RBX::HttpResultJob::Http_AsyncWrite,
        1,
        callback);
      if ( v23.vtable )
      {
        if ( ((__int64)v23.vtable & 1) == 0 )
        {
          v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v23.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v17 )
            v17(&v23.functor, &v23.functor, 2);
        }
        v23.vtable = 0;
      }
      if ( v22 )
      {
        if ( !_InterlockedSub(v22 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
          if ( !_InterlockedSub(v22 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
        }
      }
      if ( !_InterlockedSub(v20 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
        if ( !_InterlockedSub(v20 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      }
      if ( !_InterlockedSub(&v12->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
        if ( !_InterlockedSub(&v12->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      }
    }
    else
    {
      if ( byte_2AB79D8 )
        FLog::FastLogFormatted(byte_2AB79D8, "CSGAssetFetchContinuator: forked!");
      dataModel = this->dataModel;
      if ( dataModel )
        v10 = RBX::ServiceProvider::create<RBX::NonReplicatedCSGDictionaryService>((RBX::DataModel *)((char *)dataModel + 136));
      else
        v10 = 0;
      RBX::NonReplicatedCSGDictionaryService::retrieveData(v10, (RBX::PartOperation *)px);
      ChildData = RBX::PartOperation::getChildData((const RBX::PartOperation *)px);
      std::string::basic_string(&callback.functor, ChildData);
      CSGAssetFetchContinuator::deserializeAndRecur(
        this,
        (RBX::PartOperation *)px,
        (const std::string *)&callback.functor);
      CSGAssetFetchContinuator::join(this);
      if ( (callback.functor.data & 1) != 0 )
      {
        operator delete(callback.functor.bound_memfunc_ptr.obj_ptr);
        if ( !pi )
          return;
        goto LABEL_45;
      }
    }
  }
  if ( !pi )
    return;
LABEL_45:
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1f60580 | Name: _ZN24CSGAssetFetchContinuator4joinEv
void __fastcall CSGAssetFetchContinuator::join(CSGAssetFetchContinuator *this)
{
  size_t numForks; // rdx
  std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__iter_pointer begin_node; // rbx
  _QWORD *p_left; // rcx
  CSGAssetFetchContinuator *left; // rax
  __int64 v6; // rbx
  bool v7; // zf
  RBX::ThreadPool *v8; // r14
  std::function<void ()>::__base *f; // rdi
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void ()>_0 v11; // [rsp+0h] [rbp-78h] BYREF
  boost::enable_if_c<true,int>::type v12[8]; // [rsp+20h] [rbp-58h] BYREF
  boost::enable_if_c<true,int>::type *v13; // [rsp+40h] [rbp-38h]
  unsigned __int64 v14; // [rsp+58h] [rbp-20h]

  v14 = __readfsqword(0x28u);
  numForks = this->numForks;
  this->numForks = numForks - 1;
  if ( numForks == 1 )
  {
    if ( this->errStr )
    {
      if ( byte_2AB79D8 )
        FLog::FastLogFormatted(byte_2AB79D8, "CSGAssetFetchContinuator: all joined, error! %s");
    }
    else
    {
      if ( byte_2AB79D8 )
        FLog::FastLogFormatted(byte_2AB79D8, "CSGAssetFetchContinuator: all joined, success!");
      begin_node = this->instanceMap.__tree_.__begin_node_;
      if ( begin_node != (std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__iter_pointer)&this->instanceMap.__tree_.__pair1_ )
      {
        do
        {
          CSGAssetFetchContinuator::reSerializeSubtree((const boost::shared_ptr<RBX::Instance> *)&begin_node[5]);
          p_left = &begin_node[1].__left_->__left_;
          if ( p_left )
          {
            do
            {
              left = (CSGAssetFetchContinuator *)p_left;
              p_left = (_QWORD *)*p_left;
            }
            while ( p_left );
          }
          else
          {
            left = (CSGAssetFetchContinuator *)begin_node[2].__left_;
            if ( (std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__iter_pointer)left->weak_this_.px != begin_node )
            {
              v6 = (__int64)&begin_node[2];
              do
              {
                left = *(CSGAssetFetchContinuator **)(*(_QWORD *)v6 + 16LL);
                v7 = left->weak_this_.px == *(boost::weak_ptr<CSGAssetFetchContinuator>::element_type **)v6;
                v6 = *(_QWORD *)v6 + 16LL;
              }
              while ( !v7 );
            }
          }
          begin_node = (std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__iter_pointer)left;
        }
        while ( left != (CSGAssetFetchContinuator *)&this->instanceMap.__tree_.__pair1_ );
      }
      v8 = csgThreadPool;
      f = this->csgContinuation.__f_;
      if ( f )
      {
        if ( &this->csgContinuation == (const std::function<void ()>_0 *)f )
        {
          v13 = v12;
          (*((void (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base + 3))(f);
        }
        else
        {
          v13 = (boost::enable_if_c<true,int>::type *)(*((__int64 (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base
                                                       + 2))(f);
        }
      }
      else
      {
        v13 = 0;
      }
      boost::function<void ()(void)>::function<std::function<void ()(void)>>(&v11, (__int64)v12);
      RBX::ThreadPool::schedule(v8, &v11);
      if ( v11.vtable )
      {
        if ( ((__int64)v11.vtable & 1) == 0 )
        {
          v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v11.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v10 )
            v10(&v11.functor, &v11.functor, 2);
        }
        v11.vtable = 0;
      }
      if ( v12 == v13 )
      {
        (*(void (__fastcall **)(boost::enable_if_c<true,int>::type *))(*(_QWORD *)v13 + 32LL))(v13);
      }
      else if ( v13 )
      {
        (*(void (__fastcall **)(boost::enable_if_c<true,int>::type *))(*(_QWORD *)v13 + 40LL))(v13);
      }
    }
  }
  else if ( byte_2AB79D8 )
  {
    FLog::FastLogFormatted(byte_2AB79D8, "CSGAssetFetchContinuator: joined! (%zu)");
  }
}


// Address: 0x1f609e0 | Name: _ZN24CSGAssetFetchContinuator19deserializeAndRecurEPN3RBX13PartOperationERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall CSGAssetFetchContinuator::deserializeAndRecur(
        CSGAssetFetchContinuator *this,
        RBX::PartOperation *parent,
        const std::string *childData)
{
  boost::shared_ptr<RBX::Instance> *v4; // rbx
  boost::shared_ptr<RBX::Instance> *v5; // r14
  boost::shared_ptr<RBX::Instance> *v6; // rbp
  volatile signed __int32 *pi; // r13
  boost::shared_ptr<RBX::Instance> *v8; // rdi
  boost::shared_ptr<RBX::Instance> *inst[2]; // [rsp+0h] [rbp-168h] BYREF
  __int64 v10; // [rsp+10h] [rbp-158h]
  __int128 v11; // [rsp+20h] [rbp-148h] BYREF
  int *v12; // [rsp+30h] [rbp-138h]
  _QWORD v13[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v14; // [rsp+78h] [rbp-F0h]
  void *ptr[2]; // [rsp+88h] [rbp-E0h]
  int v16; // [rsp+98h] [rbp-D0h]
  _QWORD v17[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v18; // [rsp+130h] [rbp-38h]

  v17[0] = &off_2875320;
  v11 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v17, v13);
  v17[17] = 0;
  v18 = -1;
  *(_QWORD *)&v11 = &off_28751B0;
  v17[0] = off_2875200;
  v12 = &off_28751D8;
  std::streambuf::basic_streambuf(v13);
  v13[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v14 = 0;
  v16 = 24;
  std::stringbuf::str((std::stringbuf *)v13, childData);
  *(_OWORD *)inst = 0;
  v10 = 0;
  RBX::SerializerBinary::deserialize((std::istream *)&v11, inst, 0, 0);
  v4 = inst[0];
  v5 = inst[1];
  if ( inst[0] != inst[1] )
  {
    do
    {
      RBX::Instance::setParentInternal(v4->px, (RBX::Instance *)parent, 0);
      CSGAssetFetchContinuator::fetchAndDecodeAsync(this, v4++);
    }
    while ( v5 != v4 );
    v4 = inst[0];
  }
  if ( v4 )
  {
    v6 = inst[1];
    if ( inst[1] == v4 )
    {
      v8 = v4;
    }
    else
    {
      do
      {
        pi = (volatile signed __int32 *)v6[-1].pn.pi_;
        if ( pi )
        {
          if ( !_InterlockedSub(pi + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
            if ( !_InterlockedSub(pi + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
          }
        }
        --v6;
      }
      while ( v4 != v6 );
      v8 = inst[0];
    }
    inst[1] = v4;
    operator delete(v8);
  }
  *(_QWORD *)&v11 = &off_28751B0;
  v17[0] = off_2875200;
  v12 = &off_28751D8;
  v13[0] = &off_28753A8;
  if ( (v14 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v11, off_2875218);
  std::ios::~ios();
}


// Address: 0x1f612e0 | Name: _ZZN24CSGAssetFetchContinuator19fetchAndDecodeAsyncERKN5boost10shared_ptrIN3RBX8InstanceEEEENKUlNS2_17HttpRequestResultENS1_INSt3__16vectorIS4_NS8_9allocatorIS4_EEEEEENS1_ISt9exceptionEEE_clES7_SD_SF_
void __fastcall CSGAssetFetchContinuator::fetchAndDecodeAsync(boost::shared_ptr<RBX::Instance> const&)::{lambda(RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>,boost::shared_ptr<std::exception>)#1}::operator()(
        const const struct __cppobj {boost::shared_ptr<CSGAssetFetchContinuator> sharedThis;boost::shared_ptr<RBX::PartOperation> partOp;} *this,
        RBX::HttpRequestResult a2,
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > instances,
        boost::shared_ptr<std::exception> a4)
{
  CSGAssetFetchContinuator *px; // rdi
  boost::shared_ptr<RBX::PartOperation>::element_type *v6; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  __int64 partOp; // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v12; // [rsp+10h] [rbp-28h]
  boost::shared_ptr<RBX::PartOperation> v13; // [rsp+18h] [rbp-20h] BYREF

  px = this->sharedThis.px;
  v6 = this->partOp.px;
  v13.px = v6;
  pi = this->partOp.pn.pi_;
  v13.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  partOp = *(_QWORD *)instances.px;
  v8 = (volatile signed __int32 *)*((_QWORD *)instances.px + 1);
  v12 = v8;
  if ( v8 )
    _InterlockedAdd(v8 + 2, 1u);
  CSGAssetFetchContinuator::fetchContinuation(
    px,
    (boost::shared_ptr<RBX::PartOperation>)__PAIR128__(&partOp, &v13),
    (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(
                                                                         (unsigned __int64)a4.px,
                                                                         (unsigned __int64)v6));
  v9 = v12;
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = v13.pn.pi_;
  if ( v13.pn.pi_ && !_InterlockedSub(&v13.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
    if ( !_InterlockedSub(&v10->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
  }
}


// Address: 0x1f61410 | Name: _ZN24CSGAssetFetchContinuator17fetchContinuationEN5boost10shared_ptrIN3RBX13PartOperationEEENS1_INSt3__16vectorINS1_INS2_8InstanceEEENS5_9allocatorIS8_EEEEEE
void __fastcall CSGAssetFetchContinuator::fetchContinuation(
        CSGAssetFetchContinuator *this,
        boost::shared_ptr<RBX::PartOperation> partOp,
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > instances)
{
  RBX::PartOperation **px; // r12
  int (*v4)(void); // rbx
  __int64 v5; // r13
  volatile signed __int32 *v6; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v8; // rsi
  RBX::PartOperation *v9; // rdx
  const char *v10; // rdx
  __int64 v11; // rdx
  const char *v12; // rdx
  RBX::PartOperation *v13; // rdx
  const char *v14; // rdx
  _BYTE v15[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  px = (RBX::PartOperation **)partOp.px;
  v4 = *partOp.pn.pi_->_vptr$sp_counted_base;
  if ( *((_QWORD *)partOp.pn.pi_->_vptr$sp_counted_base + 1) - (_QWORD)v4 == 16 )
  {
    if ( *(_QWORD *)v4 )
    {
      v5 = *(_QWORD *)(*(_QWORD *)v4 + 24LL);
      v6 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v8 = *(_QWORD *)v4;
        v6 = (volatile signed __int32 *)*((_QWORD *)v4 + 1);
        if ( v6 )
          _InterlockedAdd(v6 + 2, 1u);
        if ( v8 )
        {
          std::string::basic_string(v15, v8 + 168);
          CSGAssetFetchContinuator::deserializeAndRecur(this, *px, (const std::string *)v15);
          if ( (v15[0] & 1) != 0 )
            operator delete(ptr);
          if ( v6 )
          {
            if ( !_InterlockedSub(v6 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
              if ( !_InterlockedSub(v6 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
            }
          }
          if ( byte_2AB79D8 )
          {
            v9 = *px;
            if ( (*((_BYTE *)*px + 512) & 1) != 0 )
              v10 = (const char *)*((_QWORD *)v9 + 66);
            else
              v10 = (char *)v9 + 513;
            FLog::FastLogFormatted(byte_2AB79D8, "fetchAndDecodeAsync: asset fetch '%s' complete", v10);
          }
          CSGAssetFetchContinuator::join(this);
          return;
        }
      }
    }
    else
    {
      v6 = 0;
    }
    if ( byte_2AB79D8 )
    {
      v13 = *px;
      if ( (*((_BYTE *)*px + 512) & 1) != 0 )
        v14 = (const char *)*((_QWORD *)v13 + 66);
      else
        v14 = (char *)v13 + 513;
      FLog::FastLogFormatted(byte_2AB79D8, "fetchAndDecodeAsync: asset fetch '%s' WTF2", v14);
    }
    CSGAssetFetchContinuator::error(this, "fetchAndDecodeAsync: error: loaded asset is not a PartOperationAsset");
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  else
  {
    if ( byte_2AB79D8 )
    {
      v11 = *(_QWORD *)partOp.px;
      if ( (*(_BYTE *)(*(_QWORD *)partOp.px + 512LL) & 1) != 0 )
        v12 = *(const char **)(v11 + 528);
      else
        v12 = (const char *)(v11 + 513);
      FLog::FastLogFormatted(byte_2AB79D8, "fetchAndDecodeAsync: asset fetch '%s' WTF3", v12);
    }
    CSGAssetFetchContinuator::error(
      this,
      "fetchAndDecodeAsync: error: loaded asset contains multiple instances, while we wanted just 1.");
  }
}


// Address: 0x1f61690 | Name: _ZN24CSGAssetFetchContinuator5errorEPKc
void __fastcall CSGAssetFetchContinuator::error(CSGAssetFetchContinuator *this, const char *err)
{
  __int64 v2; // rcx
  size_t numForks; // rdx
  const char *v4; // rdx
  volatile signed __int32 *v5; // r14
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF

  numForks = this->numForks - 1;
  this->numForks = numForks;
  if ( !this->errStr )
  {
    v4 = "unknown error";
    if ( err )
      v4 = err;
    this->errStr = v4;
    if ( byte_2AB79D8 )
      FLog::FastLogFormatted(byte_2AB79D8, "CSGAssetFetchContinuator: error! '%s' calling completion", v4);
    v6 = 0;
    boost::function2<void,boost::shared_ptr<RBX::Instance>,int>::operator()(
      &this->completion,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(4294967271LL, &v6),
      v2);
    v5 = (volatile signed __int32 *)*((_QWORD *)&v6 + 1);
    if ( *((_QWORD *)&v6 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v6 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
    numForks = this->numForks;
  }
  if ( numForks )
  {
    if ( byte_2AB79D8 )
      FLog::FastLogFormatted(byte_2AB79D8, "CSGAssetFetchContinuator: errored! (%zu)", numForks);
  }
  else if ( byte_2AB79D8 )
  {
    FLog::FastLogFormatted(byte_2AB79D8, "CSGAssetFetchContinuator: all errored, error! %s", this->errStr);
  }
}


// Address: 0x1f617b0 | Name: _ZN24CSGAssetFetchContinuator18reSerializeSubtreeERKN5boost10shared_ptrIN3RBX8InstanceEEE
void __fastcall CSGAssetFetchContinuator::reSerializeSubtree(const boost::shared_ptr<RBX::Instance> *inst)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  boost::detail::sp_counted_base *pi; // r14
  const std::vector<boost::shared_ptr<RBX::Instance>> *v5; // rsi
  volatile signed __int32 *v6; // rbx
  boost::shared_ptr<RBX::Instance> *v7; // rbx
  boost::shared_ptr<RBX::Instance> *i; // r15
  const RBX::Reflection::ClassDescriptor *v9; // rbp
  RBX::Reflection::ClassDescriptor *v10; // rax
  const RBX::Reflection::ClassDescriptor *v11; // rbp
  RBX::Reflection::ClassDescriptor *v12; // rax
  boost::shared_ptr<RBX::Instance> *v13; // rbp
  boost::shared_ptr<RBX::Instance> *j; // r15
  const char *v15; // r13
  boost::shared_ptr<RBX::Instance> *v16; // r15
  boost::shared_ptr<RBX::Instance> *v17; // rbp
  volatile signed __int32 *v18; // rbx
  boost::shared_ptr<RBX::Instance> *v19; // rdi
  boost::shared_ptr<RBX::Instance> *v20; // [rsp+8h] [rbp-1A0h] BYREF
  boost::shared_ptr<RBX::Instance> *v21; // [rsp+10h] [rbp-198h]
  __m128i v22; // [rsp+20h] [rbp-188h] BYREF
  void *ptr; // [rsp+30h] [rbp-178h]
  __m128i v24; // [rsp+40h] [rbp-168h] BYREF
  void *v25; // [rsp+50h] [rbp-158h]
  __int128 v26; // [rsp+60h] [rbp-148h] BYREF
  int *out; // [rsp+70h] [rbp-138h] BYREF
  _QWORD v28[8]; // [rsp+78h] [rbp-130h] BYREF
  __int128 v29; // [rsp+B8h] [rbp-F0h]
  void *v30[2]; // [rsp+C8h] [rbp-E0h]
  int v31; // [rsp+D8h] [rbp-D0h]
  _QWORD v32[18]; // [rsp+E0h] [rbp-C8h] BYREF
  int v33; // [rsp+170h] [rbp-38h]

  if ( inst->px )
  {
    descriptor = inst->px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = inst->px;
      pi = inst->pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      if ( px )
      {
        v5 = (const std::vector<boost::shared_ptr<RBX::Instance>> *)px->children.object.px;
        v6 = (volatile signed __int32 *)px->children.object.pn.pi_;
        if ( v6 )
          _InterlockedAdd(v6 + 2, 1u);
        std::vector<boost::shared_ptr<RBX::Instance>>::vector((std::vector<boost::shared_ptr<RBX::Instance>> *)&v20, v5);
        if ( v6 )
        {
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
        }
        v7 = v20;
        for ( i = v21; i != v7; ++v7 )
        {
          v9 = v7->px->descriptor;
          v10 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10 + 364) )
          {
            CSGAssetFetchContinuator::reSerializeSubtree(v7);
          }
          else
          {
            v11 = v7->px->descriptor;
            v12 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) > *((unsigned __int16 *)v12 + 364) )
              RBX::Instance::setParentInternal(v7->px, 0, 0);
          }
        }
        out = &off_28751D8;
        v32[0] = &off_2875320;
        v26 = (unsigned __int64)&off_28752F8;
        std::ios_base::init((std::ios_base *)v32, v28);
        v32[17] = 0;
        v33 = -1;
        *(_QWORD *)&v26 = &off_28751B0;
        v32[0] = off_2875200;
        out = &off_28751D8;
        std::streambuf::basic_streambuf(v28);
        v28[0] = &off_28753A8;
        *(_OWORD *)v30 = 0;
        v29 = 0;
        v31 = 24;
        RBX::SerializerBinary::serialize(&out, px, 0, 0);
        std::stringbuf::str((__int64)&v24, (__int64)v28);
        ptr = v25;
        v22 = _mm_load_si128(&v24);
        v24 = 0;
        v25 = 0;
        RBX::PartOperation::setChildData((RBX::PartOperation *)px, (const RBX::BinaryString *)&v22);
        v13 = v20;
        for ( j = v21; j != v13; ++v13 )
          RBX::Instance::setParentInternal(v13->px, 0, 0);
        if ( byte_2AB79D8 )
        {
          if ( LOBYTE(px[3].combinedSignal.head.px) )
          {
            if ( ((__int64)px[4]._vptr$EventSource & 1) != 0 )
              v15 = (const char *)px[4].weak_this_.pn.pi_;
            else
              v15 = (char *)&px[4]._vptr$EventSource + 1;
          }
          else
          {
            v15 = "unpublished";
          }
          FLog::FastLogFormatted(byte_2AB79D8, "reSerializeSubtree: children of '%s' serialized.", v15);
        }
        if ( (v22.m128i_i8[0] & 1) != 0 )
          operator delete(ptr);
        *(_QWORD *)&v26 = &off_28751B0;
        v32[0] = off_2875200;
        out = &off_28751D8;
        v28[0] = &off_28753A8;
        if ( (v29 & 1) != 0 )
          operator delete(v30[0]);
        std::streambuf::~streambuf();
        std::iostream::~iostream(&v26, off_2875218);
        std::ios::~ios();
        v16 = v20;
        if ( v20 )
        {
          v17 = v21;
          if ( v21 == v20 )
          {
            v19 = v20;
          }
          else
          {
            do
            {
              v18 = (volatile signed __int32 *)v17[-1].pn.pi_;
              if ( v18 )
              {
                if ( !_InterlockedSub(v18 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
                  if ( !_InterlockedSub(v18 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
                }
              }
              --v17;
            }
            while ( v16 != v17 );
            v19 = v20;
          }
          v21 = v16;
          operator delete(v19);
        }
      }
      if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x1f628e0 | Name: _GLOBAL__sub_I_CSGOperations2.cpp
void __cdecl GLOBAL__sub_I_CSGOperations2_cpp()
{
  qword_2AB7AD8 = (__int64)boost::system::generic_category();
  qword_2AB7AE0 = (__int64)boost::system::generic_category();
  qword_2AB7AE8 = (__int64)boost::system::system_category();
  stru_2AB7AF0.value = 0;
  stru_2AB7AF0.name = "CSGv2FixOrientationWhenSeparatingNegates";
  dword_2AB7B00 = FLog::RegisterFlag(
                    "CSGv2FixOrientationWhenSeparatingNegates",
                    &stru_2AB7AF0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2AB7B08.value = 0;
  stru_2AB7B08.name = "CSGv2UnparentPartsBeforeModifyingCFrames";
  dword_2AB7B18 = FLog::RegisterFlag(
                    "CSGv2UnparentPartsBeforeModifyingCFrames",
                    &stru_2AB7B08,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2AB7B20.value = 0;
  stru_2AB7B20.name = "CSGv2UnionOrientationFromFirstPart";
  dword_2AB7B30 = FLog::RegisterFlag(
                    "CSGv2UnionOrientationFromFirstPart",
                    &stru_2AB7B20,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2AB7B38 = FLog::RegisterInt(
                    "CSGv2OperationInfluxHundredthsPercentage",
                    &dword_2AB7B34,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AB7B40.value = 0;
  stru_2AB7B40.name = "CSGv2UseMegaAssetFetcher";
  dword_2AB7B50 = FLog::RegisterFlag("CSGv2UseMegaAssetFetcher", &stru_2AB7B40, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AB7B58.value = 0;
  stru_2AB7B58.name = "CSGv2StatisticsFix";
  dword_2AB7B68 = FLog::RegisterFlag("CSGv2StatisticsFix", &stru_2AB7B58, FastVarType::FASTVARTYPE_DYNAMIC);
  boost::mutex::mutex(&csgOperations2Mutex);
  __cxa_atexit((void (*)(void *))boost::mutex::~mutex, &csgOperations2Mutex, &dso_handle);
}


