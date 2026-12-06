// Address: 0xf2b380 | Name: _ZN3RBX7Network13NetworkSchema34defaultSchemaTypeForReflectionTypeERKNS_10Reflection4TypeERKNS_12DenseHashMapIPS4_NS1_4TypeEN5boost4hashIS7_EENSt3__18equal_toIS7_EEEE
RBX::Network::NetworkSchema::Type *__fastcall RBX::Network::NetworkSchema::defaultSchemaTypeForReflectionType(
        RBX::Network::NetworkSchema::Type *__return_ptr retstr,
        const RBX::Reflection::Type *reflectionType,
        const RBX::DenseHashMap<const RBX::Reflection::Type *,RBX::Network::NetworkSchema::Type,boost::hash<const RBX::Reflection::Type *>,std::equal_to<const RBX::Reflection::Type *> > *enumTypeByLocalType)
{
  RBX::Network::NetworkSchema::Type *result; // rax
  __int64 v4; // r9
  __int64 v5; // r10
  const RBX::Reflection::Type *v6; // r8
  unsigned __int64 v7; // r10
  __int64 v8; // rdi
  __int64 v9; // r11
  unsigned __int64 v10; // rdi
  __int64 v11; // rdx
  const RBX::Reflection::Type *v12; // rcx
  __int64 v13; // [rsp+4h] [rbp-14h]
  int v14; // [rsp+Ch] [rbp-Ch]

  result = retstr;
  v4 = *(_QWORD *)enumTypeByLocalType;
  v5 = *((_QWORD *)enumTypeByLocalType + 1);
  if ( *(_QWORD *)enumTypeByLocalType == v5 )
    goto LABEL_10;
  v6 = (const RBX::Reflection::Type *)*((_QWORD *)enumTypeByLocalType + 4);
  if ( v6 == reflectionType )
    goto LABEL_10;
  v7 = ((v5 - v4) >> 5) - 1;
  v8 = (__int64)reflectionType + ((unsigned __int64)reflectionType >> 3);
  v9 = 0;
  while ( 1 )
  {
    v10 = v7 & v8;
    v11 = 32 * v10;
    v12 = *(const RBX::Reflection::Type **)(v4 + 32 * v10);
    if ( v12 == reflectionType )
      break;
    if ( v12 != v6 )
    {
      v8 = v9 + v10 + 1;
      if ( ++v9 <= v7 )
        continue;
    }
    goto LABEL_10;
  }
  if ( !(v11 + v4) )
  {
LABEL_10:
    switch ( reflectionType->reflectionType )
    {
      case RBX::Reflection::ReflectionType::ReflectionType_Bool:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Bool;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Int:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Int;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Int64:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Int64;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Float:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Float;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Double:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Double;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_String:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_String_AllowDictionary;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Instance:
      case RBX::Reflection::ReflectionType::ReflectionType_DescribedBase:
      case RBX::Reflection::ReflectionType::ReflectionType_RefType:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_InstanceGuid;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Ray:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Ray;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Vector2:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Vector2;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Vector3:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Vector3_Fixed12Bytes;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Vector2Int16:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Vector2int16;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Vector3Int16:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Vector3int16;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Rect2d:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Rect2d;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_CoordinateFrame:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_CoordinateFrame_GeneralEncoding;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Color3:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Color3;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Color3uint8:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Color3uint8;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_UDim:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_UDim;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_UDim2:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_UDim2;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Faces:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Faces;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Axes:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Axes;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Region3:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Region3;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Region3Int16:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Region3int16;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_PhysicalProperties:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_PhysicalProperties;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_BrickColor:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_BrickColor;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_SystemAddress:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_SystemAddress;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_BinaryString:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_BinaryString;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_Tuple:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Tuple;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_ValueArray:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_ValueArray;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_ValueTable:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_ValueTable;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_ValueMap:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_ValueMap;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_ColorSequence:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_ColorSequence;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_ColorSequenceKeypoint:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_ColorSequenceKeypoint;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_NumberRange:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_NumberRange;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_NumberSequence:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_NumberSequence;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_NumberSequenceKeypoint:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_NumberSequenceKeypoint;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_ContentId:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_ContentId;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_PathWaypoint:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_PathWaypoint;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_SharedString:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_SharedString;
        break;
      default:
        result->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Unsupported;
        break;
    }
    result->enumId = -1;
    HIDWORD(result->localEnumDescriptor) = v14;
    *(_QWORD *)(&result->enumId + 1) = v13;
    result->localConformance = RBX::Network::NetworkSchema::LocalConformance::LocalConformance_None;
  }
  else
  {
    *(_QWORD *)&result->localConformance = *(_QWORD *)(v4 + v11 + 24);
    *(_OWORD *)&result->valueFormat = *(_OWORD *)(v4 + v11 + 8);
  }
  return result;
}


// Address: 0xf2b570 | Name: _ZNK3RBX7Network13NetworkSchema14typeForVariantERKNS_10Reflection7VariantE
RBX::Network::NetworkSchema::Type *__fastcall RBX::Network::NetworkSchema::typeForVariant(
        RBX::Network::NetworkSchema::Type *__return_ptr retstr,
        const RBX::Network::NetworkSchema *this,
        const RBX::Reflection::Variant *variant)
{
  RBX::Network::NetworkSchema::defaultSchemaTypeForReflectionType(
    retstr,
    variant->_type,
    (const RBX::Network::NetworkSchema *)((char *)this + 8));
  return retstr;
}


// Address: 0xf2b590 | Name: _ZN3RBX7Network13NetworkSchema20typeForEventArgumentERKNS_10Reflection4TypeERKNS_12DenseHashMapIPS4_NS1_4TypeEN5boost4hashIS7_EENSt3__18equal_toIS7_EEEE
RBX::Network::NetworkSchema::Type *__fastcall RBX::Network::NetworkSchema::typeForEventArgument(
        RBX::Network::NetworkSchema::Type *__return_ptr retstr,
        const RBX::Reflection::Type *reflectionType,
        const RBX::DenseHashMap<const RBX::Reflection::Type *,RBX::Network::NetworkSchema::Type,boost::hash<const RBX::Reflection::Type *>,std::equal_to<const RBX::Reflection::Type *> > *enumNetworkTypes)
{
  RBX::Network::NetworkSchema::defaultSchemaTypeForReflectionType(retstr, reflectionType, enumNetworkTypes);
  return retstr;
}


// Address: 0xf2b5a0 | Name: _ZN3RBX7Network13NetworkSchema15typeForPropertyERKNS_10Reflection15ClassDescriptorERKNS2_18PropertyDescriptorENS0_15ReplicationModeERKNS_12DenseHashMapIPKNS2_4TypeENS1_4TypeEN5boost4hashISD_EENSt3__18equal_toISD_EEEEPb
RBX::Network::NetworkSchema::Type *__fastcall RBX::Network::NetworkSchema::typeForProperty(
        RBX::Network::NetworkSchema::Type *__return_ptr retstr,
        const RBX::Reflection::ClassDescriptor *classDesc,
        const RBX::Reflection::PropertyDescriptor *propDesc,
        RBX::Network::ReplicationMode replicationMode,
        const RBX::DenseHashMap<const RBX::Reflection::Type *,RBX::Network::NetworkSchema::Type,boost::hash<const RBX::Reflection::Type *>,std::equal_to<const RBX::Reflection::Type *> > *enumToNetworkType,
        bool *legacyDoNotCache)
{
  const RBX::Reflection::Type *type; // rsi
  RBX::Network::NetworkValueFormat v8; // bp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int128 v12; // [rsp+Ch] [rbp-3Ch]
  int v13; // [rsp+1Ch] [rbp-2Ch]

  type = propDesc->type;
  switch ( type->reflectionType )
  {
    case RBX::Reflection::ReflectionType::ReflectionType_String:
      if ( propDesc == &stru_2AAD4E8 )
        retstr->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_String_AllowDictionary;
      else
        retstr->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_String_NeverDictionary;
      goto LABEL_13;
    case RBX::Reflection::ReflectionType::ReflectionType_ProtectedString:
      v8 = RBX::Network::NetworkValueFormat::NetworkValueFormat_ProtectedStringSource;
      if ( replicationMode != RBX::Network::ReplicationMode::ReplicationMode_StudioAsEditor
        && LuaVM::useSecureReplication() )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        v8 = RBX::Network::NetworkValueFormat::NetworkValueFormat_ProtectedStringServerIndexString;
        if ( !RBX::Reflection::ClassDescriptor::operator==(classDesc, DescriptorPtr) )
        {
          *legacyDoNotCache = 1;
          v8 = RBX::Network::NetworkValueFormat::NetworkValueFormat_ProtectedStringBytecode;
        }
      }
      retstr->valueFormat = v8;
      goto LABEL_13;
    case RBX::Reflection::ReflectionType::ReflectionType_Vector3:
      retstr->valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Vector3_Fixed12Bytes;
      goto LABEL_13;
    case RBX::Reflection::ReflectionType::ReflectionType_CoordinateFrame:
      retstr->valueFormat = (replicationMode == RBX::Network::ReplicationMode::ReplicationMode_StudioAsEditor) ^ 0x1B;
LABEL_13:
      retstr->enumId = -1;
      *((_DWORD *)&retstr->localConformance + 1) = v13;
      *(_OWORD *)(&retstr->enumId + 1) = v12;
      break;
    default:
      RBX::Network::NetworkSchema::defaultSchemaTypeForReflectionType(retstr, type, enumToNetworkType);
      break;
  }
  return retstr;
}


// Address: 0xf2b680 | Name: _ZN3RBX7Network13NetworkSchema50generateSchemaDefinitionPacketFromLocalDescriptorsENS0_15ReplicationModeEPNS0_16ServerSchemaInfoE
void __fastcall RBX::Network::NetworkSchema::generateSchemaDefinitionPacketFromLocalDescriptors(
        RBX::Network::ReplicationMode replicationMode,
        RBX::Network::ServerSchemaInfo *out)
{
  size_t v2; // rbx
  std::vector<const RBX::Reflection::EnumDescriptor *>::const_iterator_0 v3; // rbp
  int v4; // r15d
  const RBX::Reflection::EnumDescriptor *v5; // r14
  char *v6; // rax
  signed __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rdx
  char *v12; // r13
  unsigned __int64 v13; // r13
  __int64 *v14; // r14
  char *v15; // r15
  char *v16; // r12
  __int64 v17; // rbp
  bool v18; // al
  char v19; // dl
  __int128 v20; // xmm1
  char *v21; // r15
  char *v22; // rbp
  __int64 v23; // r12
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rax
  char *v26; // rax
  char *v27; // rdx
  char *v28; // rcx
  void *v29; // rdi
  char *v30; // rbx
  void *v31; // rdi
  RBX::detail::DenseHashTable<const RBX::Reflection::ClassDescriptor *,const RBX::Reflection::ClassDescriptor *,RBX::detail::ItemInterfaceSet<const RBX::Reflection::ClassDescriptor *>,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > *v32; // rbx
  RBX::Network::NetworkSchema::Type *p_x; // r15
  uint32_t v34; // ebp
  const RBX::Reflection::PropertyDescriptor **v35; // r13
  __int64 v36; // rbp
  const RBX::Reflection::PropertyDescriptor **v37; // r15
  const RBX::Reflection::PropertyDescriptor **v38; // r14
  const RBX::Reflection::PropertyDescriptor *v39; // r12
  const RBX::Reflection::PropertyDescriptor **v40; // rax
  std::vector<const RBX::Reflection::PropertyDescriptor *> **v41; // r12
  std::vector<const RBX::Reflection::PropertyDescriptor *> *v42; // rcx
  __int64 v43; // r14
  __int64 v44; // r13
  bool v45; // cl
  bool v46; // bl
  std::vector<const RBX::Reflection::PropertyDescriptor *> **v47; // rax
  char *v48; // r13
  uint32_t v49; // ecx
  uint32_t v50; // edi
  uint32_t i; // ebx
  std::vector<const RBX::Reflection::PropertyDescriptor *> *v52; // rbx
  unsigned __int128 v53; // kr00_16
  const RBX::Reflection::PropertyDescriptor **v54; // r13
  __int16 j; // r14
  RBX::Network::NetworkValueFormat valueFormat; // bl
  RBX::Network::NetworkStream *v57; // rdi
  __int64 v58; // rax
  __int64 v59; // rcx
  unsigned __int64 v60; // rcx
  const RBX::Reflection::ClassDescriptor *v61; // rdx
  __int64 v62; // rsi
  const RBX::Reflection::ClassDescriptor *v63; // rdi
  __int64 v64; // rbp
  __int64 v65; // rsi
  const RBX::Reflection::ClassDescriptor *v66; // rbx
  std::vector<const RBX::Reflection::PropertyDescriptor *> *v67; // rbx
  std::vector<const RBX::Reflection::PropertyDescriptor *> **v68; // r14
  std::vector<const RBX::Reflection::PropertyDescriptor *> *v69; // rbx
  __int64 v70; // rbp
  __int64 m; // r13
  __int64 v72; // r14
  __int64 v73; // rbp
  void *v74; // rdi
  __int64 v75; // rbx
  void *v76; // rdi
  void *v77; // rdi
  RBX *v78; // rbp
  RBX *v79; // r14
  __int64 v80; // rdx
  const char *v81; // rdx
  RBX *exception; // rbp
  bool legacyDoNotCache; // [rsp+3h] [rbp-125h] BYREF
  unsigned __int8 v84[2]; // [rsp+4h] [rbp-124h] BYREF
  unsigned __int8 outByteArray[2]; // [rsp+6h] [rbp-122h] BYREF
  uint32_t v86[2]; // [rsp+8h] [rbp-120h]
  unsigned __int128 inByteArray; // [rsp+10h] [rbp-118h] BYREF
  char *v88; // [rsp+20h] [rbp-108h]
  std::vector<const RBX::Reflection::PropertyDescriptor *> *v89; // [rsp+28h] [rbp-100h]
  uint32_t value[2]; // [rsp+30h] [rbp-F8h]
  RBX::Network::NetworkStream *outCompressedBitStream; // [rsp+38h] [rbp-F0h]
  RBX::detail::DenseHashTable<const RBX::Reflection::ClassDescriptor *,const RBX::Reflection::ClassDescriptor *,RBX::detail::ItemInterfaceSet<const RBX::Reflection::ClassDescriptor *>,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > *v92; // [rsp+40h] [rbp-E8h]
  std::vector<const RBX::Reflection::PropertyDescriptor *> **k; // [rsp+48h] [rbp-E0h]
  RBX::Network::ReplicationMode v94; // [rsp+54h] [rbp-D4h]
  RBX::Network::NetworkSchema::Type __x; // [rsp+58h] [rbp-D0h] BYREF
  void *ptr[2]; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v97; // [rsp+80h] [rbp-A8h]
  __int64 v98; // [rsp+90h] [rbp-98h]
  RBX::detail::DenseHashTable<const RBX::Reflection::ClassDescriptor *,const RBX::Reflection::ClassDescriptor *,RBX::detail::ItemInterfaceSet<const RBX::Reflection::ClassDescriptor *>,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > *v99; // [rsp+A8h] [rbp-80h]
  std::vector<const RBX::Reflection::EventDescriptor *> *v100; // [rsp+B0h] [rbp-78h]
  _QWORD v101[3]; // [rsp+B8h] [rbp-70h] BYREF
  void *v102; // [rsp+D0h] [rbp-58h]
  void *v103; // [rsp+D8h] [rbp-50h]

  outCompressedBitStream = out;
  v94 = replicationMode;
  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v101);
  v97 = 0;
  *(_OWORD *)ptr = 0;
  v98 = 0;
  v2 = RBX::Reflection::EnumDescriptor::allEnumSize();
  RBX::Network::serializeUnsignedVarint(v2, (RBX::Network::NetworkStream *)v101);
  *(_QWORD *)v86 = v2;
  v3.__i = RBX::Reflection::EnumDescriptor::enumsBegin().__i;
  v4 = 0;
  while ( v3.__i != RBX::Reflection::EnumDescriptor::enumsEnd().__i )
  {
    v5 = *v3.__i;
    v6 = (char *)ptr[0];
    v7 = ((char *)ptr[1] - (char *)ptr[0]) >> 5;
    if ( *((_QWORD *)&v97 + 1) >= (unsigned __int64)(3 * v7) >> 2 )
    {
      RBX::detail::DenseHashTable<RBX::Reflection::Type const*,std::pair<RBX::Reflection::Type const*,RBX::Network::NetworkSchema::Type>,RBX::detail::ItemInterfaceMap<RBX::Reflection::Type const*,RBX::Network::NetworkSchema::Type>,boost::hash<RBX::Reflection::Type const*>,std::equal_to<RBX::Reflection::Type const*>>::rehash((RBX::detail::DenseHashTable<const RBX::Reflection::Type *,std::pair<const RBX::Reflection::Type *,RBX::Network::NetworkSchema::Type>,RBX::detail::ItemInterfaceMap<const RBX::Reflection::Type *,RBX::Network::NetworkSchema::Type>,boost::hash<const RBX::Reflection::Type *>,std::equal_to<const RBX::Reflection::Type *> > *)ptr);
      v6 = (char *)ptr[0];
      v7 = ((char *)ptr[1] - (char *)ptr[0]) >> 5;
    }
    v8 = v7 - 1;
    v9 = (__int64)v5 + ((unsigned __int64)v5 >> 3);
    v10 = 0;
    while ( 1 )
    {
      v11 = v8 & v9;
      v12 = &v6[32 * v11];
      if ( *(_QWORD *)v12 == v98 )
        break;
      if ( *(const RBX::Reflection::EnumDescriptor **)v12 == v5 )
        goto LABEL_11;
      v9 = v10 + v11 + 1;
      if ( ++v10 > v8 )
      {
        v12 = 0;
        goto LABEL_11;
      }
    }
    *(_QWORD *)v12 = v5;
    ++*((_QWORD *)&v97 + 1);
LABEL_11:
    *((_WORD *)v12 + 5) = v4;
    v12[8] = 7;
    RBX::Network::serializeString(*((const std::string **)*v3.__i + 1), (RBX::Network::NetworkStream *)v101);
    LOBYTE(inByteArray) = v12[8];
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v101, &inByteArray, 1u);
    ++v4;
    ++v3.__i;
  }
  if ( v86[0] > 0xFFFE )
  {
LABEL_116:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Cannot construct schema, too many enum types");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  inByteArray = 0;
  v88 = 0;
  v13 = 0x492492492492492LL;
  v14 = *(__int64 **)RBX::Reflection::ClassDescriptor::allClasses();
  v15 = 0;
  v16 = 0;
  while ( v14 != *((__int64 **)RBX::Reflection::ClassDescriptor::allClasses() + 1) )
  {
    v17 = *v14;
    v18 = RBX::Creatable<RBX::Instance>::getCreator(*(const RBX::Name **)(*v14 + 8)) != 0;
    v19 = *(_BYTE *)(v17 + 724);
    v20 = 0;
    if ( (v19 & 0x10) != 0 || (v19 & 3) != 0 && v18 )
    {
      if ( v16 >= v88 )
      {
        v21 = (char *)inByteArray;
        v22 = v16;
        v23 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)&v16[-inByteArray] >> 3);
        if ( v23 + 1 > v13 )
        {
          std::__vector_base_common<true>::__throw_length_error(&inByteArray);
          goto LABEL_116;
        }
        v24 = v13;
        if ( (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)&v88[-inByteArray] >> 3)) > 0x249249249249248LL )
          goto LABEL_25;
        v25 = 0xDB6DB6DB6DB6DB6ELL * ((__int64)&v88[-inByteArray] >> 3);
        if ( v25 < v23 + 1 )
          v25 = v23 + 1;
        v13 = v25;
        if ( v25 )
        {
LABEL_25:
          v26 = (char *)operator new(56 * v13);
          v20 = 0;
        }
        else
        {
          v13 = 0;
          v26 = 0;
        }
        v27 = &v26[56 * v23];
        v28 = &v26[56 * v13];
        *(_QWORD *)v27 = 0;
        *((_QWORD *)v27 + 3) = 0;
        *(_OWORD *)(v27 + 8) = v20;
        *((_QWORD *)v27 + 6) = 0;
        *((_OWORD *)v27 + 2) = v20;
        v13 = v24;
        if ( v22 != v21 )
        {
          do
          {
            *((_QWORD *)v27 - 7) = *((_QWORD *)v22 - 7);
            *((_OWORD *)v27 - 3) = v20;
            *((_QWORD *)v27 - 4) = 0;
            *((_OWORD *)v27 - 3) = *((_OWORD *)v22 - 3);
            *((_QWORD *)v27 - 4) = *((_QWORD *)v22 - 4);
            *((_OWORD *)v22 - 3) = v20;
            *((_QWORD *)v22 - 4) = 0;
            *(_OWORD *)(v27 - 24) = v20;
            *((_QWORD *)v27 - 1) = 0;
            *(_OWORD *)(v27 - 24) = *(_OWORD *)(v22 - 24);
            *((_QWORD *)v27 - 1) = *((_QWORD *)v22 - 1);
            v27 -= 56;
            *(_OWORD *)(v22 - 24) = v20;
            *((_QWORD *)v22 - 1) = 0;
            v22 -= 56;
          }
          while ( v21 != v22 );
          v22 = (char *)*((_QWORD *)&inByteArray + 1);
          v21 = (char *)inByteArray;
        }
        *(_QWORD *)&inByteArray = v27;
        *((_QWORD *)&inByteArray + 1) = &v26[56 * v23 + 56];
        v88 = v28;
        if ( v22 != v21 )
        {
          do
          {
            v29 = (void *)*((_QWORD *)v22 - 3);
            if ( v29 )
            {
              *((_QWORD *)v22 - 2) = v29;
              operator delete(v29);
            }
            v30 = v22 - 56;
            v31 = (void *)*((_QWORD *)v22 - 6);
            if ( v31 )
            {
              *((_QWORD *)v22 - 5) = v31;
              operator delete(v31);
            }
            v22 -= 56;
          }
          while ( v21 != v30 );
        }
        if ( v21 )
          operator delete(v21);
      }
      else
      {
        *((_OWORD *)v16 + 2) = 0;
        *((_OWORD *)v16 + 1) = 0;
        *(_OWORD *)v16 = 0;
        *((_QWORD *)v16 + 6) = 0;
        *((_QWORD *)&inByteArray + 1) += 56LL;
      }
      v15 = (char *)*((_QWORD *)&inByteArray + 1);
      *(_QWORD *)(*((_QWORD *)&inByteArray + 1) - 56LL) = *v14;
      v16 = v15;
    }
    ++v14;
  }
  v32 = (RBX::detail::DenseHashTable<const RBX::Reflection::ClassDescriptor *,const RBX::Reflection::ClassDescriptor *,RBX::detail::ItemInterfaceSet<const RBX::Reflection::ClassDescriptor *>,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > *)inByteArray;
  if ( (char *)inByteArray == v16 )
  {
    v49 = 0;
    v48 = v16;
    value[0] = 0;
    goto LABEL_67;
  }
  value[0] = 0;
  p_x = &__x;
  v34 = 0;
  v99 = (RBX::detail::DenseHashTable<const RBX::Reflection::ClassDescriptor *,const RBX::Reflection::ClassDescriptor *,RBX::detail::ItemInterfaceSet<const RBX::Reflection::ClassDescriptor *>,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > *)v16;
  do
  {
    v86[0] = v34;
    v35 = (const RBX::Reflection::PropertyDescriptor **)p_x;
    v36 = *(_QWORD *)v32;
    v37 = *(const RBX::Reflection::PropertyDescriptor ***)(*(_QWORD *)v32 + 40LL);
    if ( v37 != *(const RBX::Reflection::PropertyDescriptor ***)(*(_QWORD *)v32 + 48LL) )
    {
      v38 = *(const RBX::Reflection::PropertyDescriptor ***)(*(_QWORD *)v32 + 48LL);
      v89 = (RBX::detail::DenseHashTable<const RBX::Reflection::ClassDescriptor *,const RBX::Reflection::ClassDescriptor *,RBX::detail::ItemInterfaceSet<const RBX::Reflection::ClassDescriptor *>,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > *)((char *)v32 + 8);
      do
      {
        v39 = *v37;
        if ( RBX::Network::Replicator::canReplicateProperty(
               v94 == RBX::Network::ReplicationMode::ReplicationMode_StudioAsEditor,
               *v37) )
        {
          *(_QWORD *)&__x.valueFormat = v39;
          v40 = (const RBX::Reflection::PropertyDescriptor **)*((_QWORD *)v32 + 2);
          if ( (unsigned __int64)v40 >= *((_QWORD *)v32 + 3) )
          {
            std::vector<RBX::Reflection::PropertyDescriptor const*>::__push_back_slow_path<RBX::Reflection::PropertyDescriptor const*>(
              v89,
              v35);
          }
          else
          {
            *v40 = v39;
            *((_QWORD *)v32 + 2) += 8LL;
          }
          ++value[0];
        }
        ++v37;
      }
      while ( v38 != v37 );
    }
    v41 = *(std::vector<const RBX::Reflection::PropertyDescriptor *> ***)(v36 + 176);
    k = *(std::vector<const RBX::Reflection::PropertyDescriptor *> ***)(v36 + 184);
    if ( v41 != k )
    {
      v100 = (RBX::detail::DenseHashTable<const RBX::Reflection::ClassDescriptor *,const RBX::Reflection::ClassDescriptor *,RBX::detail::ItemInterfaceSet<const RBX::Reflection::ClassDescriptor *>,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > *)((char *)v32 + 32);
      v34 = v86[0];
      p_x = (RBX::Network::NetworkSchema::Type *)v35;
      v92 = v32;
      while ( 1 )
      {
        v42 = *v41;
        v43 = *((_QWORD *)*v41 + 9);
        v44 = *((_QWORD *)*v41 + 10);
        if ( v43 == v44 )
          break;
        v89 = *v41;
        v86[0] = v34;
        v45 = 1;
        do
        {
          v46 = v45;
          RBX::Network::NetworkSchema::defaultSchemaTypeForReflectionType(
            p_x,
            *(const RBX::Reflection::Type **)(v43 + 8),
            (const RBX::DenseHashMap<const RBX::Reflection::Type *,RBX::Network::NetworkSchema::Type,boost::hash<const RBX::Reflection::Type *>,std::equal_to<const RBX::Reflection::Type *> > *)ptr);
          v45 = v46 && __x.valueFormat != RBX::Network::NetworkValueFormat::NetworkValueFormat_Unsupported;
          v43 += 128;
        }
        while ( v44 != v43 );
        if ( v46 )
        {
          v34 = v86[0];
          v42 = v89;
          if ( __x.valueFormat )
            break;
          v32 = v92;
        }
        else
        {
          v34 = v86[0];
          v32 = v92;
        }
LABEL_62:
        if ( ++v41 == k )
          goto LABEL_65;
      }
      *(_QWORD *)&__x.valueFormat = v42;
      v32 = v92;
      v47 = (std::vector<const RBX::Reflection::PropertyDescriptor *> **)*((_QWORD *)v92 + 5);
      if ( (unsigned __int64)v47 >= *((_QWORD *)v92 + 6) )
      {
        std::vector<RBX::Reflection::EventDescriptor const*>::__push_back_slow_path<RBX::Reflection::EventDescriptor const*>(
          v100,
          (const RBX::Reflection::EventDescriptor **)p_x);
      }
      else
      {
        *v47 = v42;
        *((_QWORD *)v32 + 5) += 8LL;
      }
      ++v34;
      goto LABEL_62;
    }
    v34 = v86[0];
    p_x = (RBX::Network::NetworkSchema::Type *)v35;
LABEL_65:
    v32 = (RBX::detail::DenseHashTable<const RBX::Reflection::ClassDescriptor *,const RBX::Reflection::ClassDescriptor *,RBX::detail::ItemInterfaceSet<const RBX::Reflection::ClassDescriptor *>,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > *)((char *)v32 + 56);
  }
  while ( v32 != v99 );
  v16 = (char *)*((_QWORD *)&inByteArray + 1);
  v48 = (char *)inByteArray;
  v32 = (RBX::detail::DenseHashTable<const RBX::Reflection::ClassDescriptor *,const RBX::Reflection::ClassDescriptor *,RBX::detail::ItemInterfaceSet<const RBX::Reflection::ClassDescriptor *>,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > *)inByteArray;
  v49 = v34;
  v15 = (char *)*((_QWORD *)&inByteArray + 1);
  if ( v34 > 0xFFFE )
  {
LABEL_103:
    v78 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v78, "Cannot construct schema, too many classes, properties, or events");
    __cxa_throw(
      v78,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
LABEL_67:
  if ( value[0] > 0xFFFE )
    goto LABEL_103;
  v50 = -1227133513 * ((unsigned __int64)(v15 - (char *)v32) >> 3);
  if ( v50 > 0xFFFE )
    goto LABEL_103;
  for ( i = v49; v16 != v48; v48 += 56 )
  {
    if ( (unsigned __int64)((__int64)(*((_QWORD *)v48 + 2) - *((_QWORD *)v48 + 1)) >> 3) >= 0x100 )
    {
      v79 = (RBX *)__cxa_allocate_exception(0x10u);
      v80 = *(_QWORD *)(*(_QWORD *)v48 + 8LL);
      if ( (*(_BYTE *)v80 & 1) != 0 )
        v81 = *(const char **)(v80 + 16);
      else
        v81 = (const char *)(v80 + 1);
      RBX::runtime_error(v79, "Cannot construct schema, too many properties for %s", v81);
      __cxa_throw(
        v79,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  RBX::Network::serializeUnsignedVarint(v50, (RBX::Network::NetworkStream *)v101);
  RBX::Network::serializeUnsignedVarint(value[0], (RBX::Network::NetworkStream *)v101);
  RBX::Network::serializeUnsignedVarint(i, (RBX::Network::NetworkStream *)v101);
  v53 = inByteArray;
  *(_QWORD *)value = v53 >> 64;
  v52 = (std::vector<const RBX::Reflection::PropertyDescriptor *> *)v53;
  if ( (_QWORD)inByteArray != *((_QWORD *)&inByteArray + 1) )
  {
    v92 = (RBX::Network::NetworkStream *)((char *)outCompressedBitStream + 128);
    *(_QWORD *)v86 = 0;
    do
    {
      RBX::Network::serializeString(*(const std::string **)(*(_QWORD *)v52 + 8LL), (RBX::Network::NetworkStream *)v101);
      RBX::Network::serializeUnsignedVarint(
        (*((_QWORD *)v52 + 2) - *((_QWORD *)v52 + 1)) >> 3,
        (RBX::Network::NetworkStream *)v101);
      v54 = (const RBX::Reflection::PropertyDescriptor **)*((_QWORD *)v52 + 1);
      v89 = v52;
      k = (std::vector<const RBX::Reflection::PropertyDescriptor *> **)*((_QWORD *)v52 + 2);
      for ( j = -1; v54 != (const RBX::Reflection::PropertyDescriptor **)k; ++v54 )
      {
        RBX::Network::serializeString((*v54)->name, (RBX::Network::NetworkStream *)v101);
        legacyDoNotCache = 0;
        RBX::Network::NetworkSchema::typeForProperty(
          &__x,
          *(const RBX::Reflection::ClassDescriptor **)v89,
          *v54,
          v94,
          (const RBX::DenseHashMap<const RBX::Reflection::Type *,RBX::Network::NetworkSchema::Type,boost::hash<const RBX::Reflection::Type *>,std::equal_to<const RBX::Reflection::Type *> > *)ptr,
          &legacyDoNotCache);
        valueFormat = __x.valueFormat;
        v84[0] = __x.valueFormat;
        RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v101, v84, 1u);
        if ( valueFormat == RBX::Network::NetworkValueFormat::NetworkValueFormat_Enum_VarInt )
        {
          *(_WORD *)v84 = __x.enumId;
          RBX::Network::NetworkStream::ReverseBytes(v84, outByteArray, 2u);
          RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v101, outByteArray, 2u);
        }
        if ( legacyDoNotCache )
        {
          v57 = outCompressedBitStream;
          v58 = *((_QWORD *)outCompressedBitStream + 16);
          v59 = (*((_QWORD *)outCompressedBitStream + 17) - v58) >> 3;
          if ( *((_QWORD *)outCompressedBitStream + 19) >= (unsigned __int64)(3 * v59) >> 2 )
          {
            RBX::detail::DenseHashTable<RBX::Reflection::ClassDescriptor const*,RBX::Reflection::ClassDescriptor const*,RBX::detail::ItemInterfaceSet<RBX::Reflection::ClassDescriptor const*>,boost::hash<RBX::Reflection::ClassDescriptor const*>,std::equal_to<RBX::Reflection::ClassDescriptor const*>>::rehash(v92);
            v57 = outCompressedBitStream;
            v58 = *((_QWORD *)outCompressedBitStream + 16);
            v59 = (*((_QWORD *)outCompressedBitStream + 17) - v58) >> 3;
          }
          v60 = v59 - 1;
          v61 = *(const RBX::Reflection::ClassDescriptor **)v89;
          v62 = *(_QWORD *)v89 + (*(_QWORD *)v89 >> 3);
          v63 = (const RBX::Reflection::ClassDescriptor *)*((_QWORD *)v57 + 20);
          v64 = 0;
          while ( 1 )
          {
            v65 = v60 & v62;
            v66 = *(const RBX::Reflection::ClassDescriptor **)(v58 + 8 * v65);
            if ( v66 == v63 )
              break;
            if ( v66 != v61 )
            {
              v62 = v64 + v65 + 1;
              if ( ++v64 <= v60 )
                continue;
            }
            goto LABEL_86;
          }
          *(_QWORD *)(v58 + 8 * v65) = v61;
          ++*((_QWORD *)outCompressedBitStream + 19);
        }
LABEL_86:
        if ( *v54 == &stru_2A5DB78 )
          j = v86[0];
        *(_QWORD *)v86 = v86[0] + 1;
      }
      *(_WORD *)&__x.valueFormat = j;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&__x, outByteArray, 2u);
      RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v101, outByteArray, 2u);
      v67 = v89;
      RBX::Network::serializeUnsignedVarint(
        (*((_QWORD *)v89 + 5) - *((_QWORD *)v89 + 4)) >> 3,
        (RBX::Network::NetworkStream *)v101);
      v68 = (std::vector<const RBX::Reflection::PropertyDescriptor *> **)*((_QWORD *)v67 + 4);
      for ( k = (std::vector<const RBX::Reflection::PropertyDescriptor *> **)*((_QWORD *)v67 + 5); v68 != k; ++v68 )
      {
        RBX::Network::serializeString(*((const std::string **)*v68 + 1), (RBX::Network::NetworkStream *)v101);
        v69 = *v68;
        RBX::Network::serializeUnsignedVarint(
          (*((_QWORD *)*v68 + 10) - *((_QWORD *)*v68 + 9)) >> 7,
          (RBX::Network::NetworkStream *)v101);
        v70 = *((_QWORD *)v69 + 9);
        for ( m = *((_QWORD *)v69 + 10); m != v70; v70 += 128 )
        {
          RBX::Network::NetworkSchema::defaultSchemaTypeForReflectionType(
            &__x,
            *(const RBX::Reflection::Type **)(v70 + 8),
            (const RBX::DenseHashMap<const RBX::Reflection::Type *,RBX::Network::NetworkSchema::Type,boost::hash<const RBX::Reflection::Type *>,std::equal_to<const RBX::Reflection::Type *> > *)ptr);
          v84[0] = __x.valueFormat;
          RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v101, v84, 1u);
          *(_WORD *)v84 = __x.enumId;
          RBX::Network::NetworkStream::ReverseBytes(v84, outByteArray, 2u);
          RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v101, outByteArray, 2u);
        }
      }
      v52 = (std::vector<const RBX::Reflection::PropertyDescriptor *> *)((char *)v89 + 56);
    }
    while ( (std::vector<const RBX::Reflection::PropertyDescriptor *> *)((char *)v89 + 56) != *(std::vector<const RBX::Reflection::PropertyDescriptor *> **)value );
  }
  __x.valueFormat = RBX::Network::NetworkValueFormat::NetworkValueFormat_Vector3_PartSizeEncoding_Deprecated|0x80;
  RBX::Network::NetworkStream::writeBytes(outCompressedBitStream, &__x, 1u);
  RBX::Network::Replicator::compressBitStream(
    (const RBX::Network::NetworkStream *)v101,
    outCompressedBitStream,
    byte_284B380);
  v72 = inByteArray;
  if ( (_QWORD)inByteArray )
  {
    v73 = *((_QWORD *)&inByteArray + 1);
    if ( *((_QWORD *)&inByteArray + 1) == (_QWORD)inByteArray )
    {
      v77 = (void *)inByteArray;
    }
    else
    {
      do
      {
        v74 = *(void **)(v73 - 24);
        if ( v74 )
        {
          *(_QWORD *)(v73 - 16) = v74;
          operator delete(v74);
        }
        v75 = v73 - 56;
        v76 = *(void **)(v73 - 48);
        if ( v76 )
        {
          *(_QWORD *)(v73 - 40) = v76;
          operator delete(v76);
        }
        v73 -= 56;
      }
      while ( v72 != v75 );
      v77 = (void *)inByteArray;
    }
    *((_QWORD *)&inByteArray + 1) = v72;
    operator delete(v77);
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  v101[0] = off_287FE18;
  if ( v102 )
  {
    v103 = v102;
    operator delete(v102);
  }
}


// Address: 0xf2c2e0 | Name: _ZN3RBX7Network13NetworkSchema36initializeFromSchemaDefinitionPacketERNS0_13NetworkStreamEb
void __fastcall RBX::Network::NetworkSchema::initializeFromSchemaDefinitionPacket(
        RBX::Network::NetworkSchema *this,
        RBX::Network::NetworkStream *packet,
        bool isCloudEdit)
{
  uint32_t v3; // esi
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int16 v6; // bx
  const RBX::Name *v7; // rbp
  unsigned __int64 v8; // rax
  const std::vector<const RBX::Reflection::Type *> *AllTypes; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // r12
  RBX::Network::NetworkSchema *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rdi
  __int64 v22; // rbp
  __int64 v23; // r14
  __int64 v24; // rbp
  __int64 v25; // rcx
  __int64 v26; // r14
  RBX::Network::NetworkSchema *v27; // rax
  void *v28; // rdi
  __int64 v29; // rbx
  void *v30; // rdi
  __int64 *v31; // r13
  unsigned __int64 v32; // rsi
  __int64 v33; // rax
  unsigned __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned __int64 v37; // rdx
  __int64 v38; // rbx
  __int64 v39; // rbp
  void *v40; // rdi
  unsigned __int64 v41; // r12
  __int64 v42; // rbx
  __int64 v43; // r8
  __int64 v44; // rdx
  RBX::Network::NetworkSchema *v45; // rax
  unsigned __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // r9
  __int64 v49; // rdi
  __int64 v50; // rsi
  __int64 v51; // rax
  __int64 v52; // rbx
  const RBX::Name *v53; // r14
  unsigned __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rdx
  unsigned __int64 v57; // rsi
  unsigned __int64 *v58; // rbx
  __int64 *v59; // rax
  __int64 v60; // rcx
  unsigned __int64 v61; // rdx
  unsigned __int16 v62; // ax
  unsigned __int16 *v63; // r15
  uint8_t v64; // cl
  __int64 v65; // rbx
  __int64 v66; // r14
  __int64 v67; // rax
  const char *v68; // rsi
  RBX::Reflection::MemberDescriptor *Descriptor; // rax
  const RBX::Reflection::PropertyDescriptor *v70; // rbp
  const RBX::Reflection::PropertyDescriptor **v71; // rbx
  __int64 v72; // r8
  __int64 v73; // rcx
  __int64 v74; // rcx
  const RBX::Reflection::PropertyDescriptor *v75; // rsi
  unsigned __int64 v76; // rdx
  __int64 v77; // rdi
  const RBX::Reflection::PropertyDescriptor *v78; // rax
  __int64 v79; // rbx
  unsigned __int64 v80; // rcx
  uint16_t v81; // r14
  __int64 v82; // r8
  __int64 v83; // rdx
  RBX::Network::NetworkSchema *v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rdi
  __int64 v87; // rbp
  __int64 v88; // rsi
  __int64 v89; // rax
  __int64 v90; // rbx
  __int64 v91; // rax
  __int64 v92; // r12
  __int64 v93; // rbx
  _QWORD *v94; // r14
  __int64 *v95; // r15
  int v96; // esi
  __int64 v97; // rax
  unsigned __int64 v98; // rcx
  __int64 v99; // rbp
  unsigned __int64 v100; // rbx
  __int64 v101; // rax
  const char *v102; // rsi
  RBX::Reflection::MemberDescriptor *v103; // rax
  RBX::Reflection::MemberDescriptor *v104; // r14
  const RBX::Name *name; // rbx
  const RBX::Name *v106; // rax
  __int64 v107; // rbp
  RBX::Reflection::MemberDescriptor **v108; // rbx
  RBX::detail::DenseHashTable<const RBX::Reflection::EventDescriptor *,std::pair<const RBX::Reflection::EventDescriptor *,unsigned short>,RBX::detail::ItemInterfaceMap<const RBX::Reflection::EventDescriptor *,unsigned short>,boost::hash<const RBX::Reflection::EventDescriptor *>,std::equal_to<const RBX::Reflection::EventDescriptor *> > *v109; // r15
  __int64 v110; // rax
  __int64 v111; // rcx
  __int64 v112; // rcx
  RBX::Reflection::MemberDescriptor *v113; // rsi
  __int64 v114; // rdx
  __int64 v115; // rdi
  RBX::Reflection::MemberDescriptor *v116; // rbx
  __int64 v117; // rbp
  __int16 v118; // r14
  __int64 v119; // rcx
  __int64 v120; // rdx
  _QWORD *v121; // r13
  _QWORD *v122; // r8
  unsigned __int64 v123; // r15
  __int64 v124; // rax
  __int64 v125; // rdx
  _QWORD *v126; // rbx
  __int64 v127; // rdx
  RBX::Reflection::PropertyDescriptor *v128; // rsi
  unsigned __int64 v129; // rcx
  __int64 v130; // rdi
  RBX::Reflection::PropertyDescriptor *v131; // rbp
  __int64 v132; // rbx
  FLog::Channel v133; // bl
  float v134; // xmm4_4
  uint8_t v136[4]; // [rsp+10h] [rbp-138h] BYREF
  uint32_t v137; // [rsp+14h] [rbp-134h] BYREF
  uint8_t v138; // [rsp+1Bh] [rbp-12Dh] BYREF
  uint16_t v139[2]; // [rsp+1Ch] [rbp-12Ch] BYREF
  uint16_t v140; // [rsp+22h] [rbp-126h] BYREF
  uint8_t result[4]; // [rsp+24h] [rbp-124h] BYREF
  __int64 v142; // [rsp+28h] [rbp-120h]
  unsigned __int64 v143; // [rsp+30h] [rbp-118h]
  uint16_t v144; // [rsp+3Ch] [rbp-10Ch] BYREF
  uint8_t value; // [rsp+3Fh] [rbp-109h] BYREF
  __int128 v146; // [rsp+40h] [rbp-108h] BYREF
  void *ptr; // [rsp+50h] [rbp-F8h]
  __int64 v148; // [rsp+60h] [rbp-E8h]
  uint32_t v149; // [rsp+68h] [rbp-E0h] BYREF
  uint32_t v150; // [rsp+6Ch] [rbp-DCh] BYREF
  __int64 v151; // [rsp+70h] [rbp-D8h]
  RBX::detail::DenseHashTable<const RBX::Reflection::PropertyDescriptor *,std::pair<const RBX::Reflection::PropertyDescriptor *,unsigned short>,RBX::detail::ItemInterfaceMap<const RBX::Reflection::PropertyDescriptor *,unsigned short>,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > *v152; // [rsp+78h] [rbp-D0h]
  _QWORD *v153; // [rsp+80h] [rbp-C8h]
  __int64 v154; // [rsp+88h] [rbp-C0h]
  RBX::detail::DenseHashTable<const RBX::Reflection::Type *,std::pair<const RBX::Reflection::Type *,RBX::Network::NetworkSchema::Type>,RBX::detail::ItemInterfaceMap<const RBX::Reflection::Type *,RBX::Network::NetworkSchema::Type>,boost::hash<const RBX::Reflection::Type *>,std::equal_to<const RBX::Reflection::Type *> > *enumTypeByLocalType; // [rsp+90h] [rbp-B8h]
  _BOOL4 v156; // [rsp+9Ch] [rbp-ACh]
  _QWORD v157[3]; // [rsp+A0h] [rbp-A8h] BYREF
  void *v158; // [rsp+B8h] [rbp-90h]
  void *v159; // [rsp+C0h] [rbp-88h]
  double sec; // [rsp+E0h] [rbp-68h]
  RBX::detail::DenseHashTable<const RBX::Reflection::ClassDescriptor *,std::pair<const RBX::Reflection::ClassDescriptor *,unsigned short>,RBX::detail::ItemInterfaceMap<const RBX::Reflection::ClassDescriptor *,unsigned short>,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > *v161; // [rsp+E8h] [rbp-60h]
  RBX::detail::DenseHashTable<const RBX::Reflection::ClassDescriptor *,std::pair<const RBX::Reflection::ClassDescriptor *,unsigned short>,RBX::detail::ItemInterfaceMap<const RBX::Reflection::ClassDescriptor *,unsigned short>,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > *v162; // [rsp+F0h] [rbp-58h]
  __int64 *v163; // [rsp+F8h] [rbp-50h]
  RBX::detail::DenseHashTable<const RBX::Reflection::EventDescriptor *,std::pair<const RBX::Reflection::EventDescriptor *,unsigned short>,RBX::detail::ItemInterfaceMap<const RBX::Reflection::EventDescriptor *,unsigned short>,boost::hash<const RBX::Reflection::EventDescriptor *>,std::equal_to<const RBX::Reflection::EventDescriptor *> > *v164; // [rsp+100h] [rbp-48h]
  char *v165; // [rsp+108h] [rbp-40h]
  __int64 *v166; // [rsp+110h] [rbp-38h]

  v156 = isCloudEdit;
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  RBX::operator>>(packet, &value);
  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v157);
  RBX::Network::Replicator::decompressBitStream(packet, (RBX::Network::NetworkStream *)v157);
  RBX::Network::deserializeUnsignedVarint(&v137, (RBX::Network::NetworkStream *)v157);
  v3 = v137;
  v4 = *((_QWORD *)this + 19);
  v5 = (*((_QWORD *)this + 20) - v4) >> 3;
  if ( v5 >= v137 )
  {
    if ( v5 > v137 )
      *((_QWORD *)this + 20) = v4 + 8LL * v137;
  }
  else
  {
    std::vector<RBX::Reflection::EnumDescriptor const*>::__append(
      (RBX::Network::NetworkSchema *)((char *)this + 152),
      v137 - v5);
    v3 = v137;
  }
  v153 = (_QWORD *)((char *)this + 152);
  if ( v3 )
  {
    enumTypeByLocalType = (RBX::Network::NetworkSchema *)((char *)this + 8);
    v6 = 0;
    while ( 1 )
    {
      v146 = 0;
      ptr = 0;
      RBX::Network::deserializeString((std::string *)&v146, (RBX::Network::NetworkStream *)v157);
      RBX::Network::readFastT<unsigned char>((RBX::Network::NetworkStream *)v157, result);
      *(_QWORD *)(*v153 + 8LL * v6) = 0;
      v7 = RBX::Name::lookup((const std::string *)&v146);
      v8 = *(unsigned __int8 *)v7;
      if ( (v8 & 1) != 0 )
        break;
      if ( v8 >> 1 )
        goto LABEL_11;
LABEL_28:
      if ( (v146 & 1) != 0 )
        operator delete(ptr);
      if ( v137 <= ++v6 )
        goto LABEL_31;
    }
    if ( !*((_QWORD *)v7 + 1) )
      goto LABEL_28;
LABEL_11:
    AllTypes = RBX::Reflection::Type::getAllTypes();
    v10 = *(_QWORD *)AllTypes;
    v11 = *((_QWORD *)AllTypes + 1) - *(_QWORD *)AllTypes;
    if ( !v11 )
      goto LABEL_28;
    v12 = v11 >> 3;
    v13 = 0;
    while ( 1 )
    {
      v14 = *(_QWORD *)(v10 + 8 * v13);
      if ( *(const RBX::Name **)(v14 + 8) == v7 )
        break;
      if ( ++v13 >= v12 )
        goto LABEL_28;
    }
    if ( !v14 || !*(_BYTE *)(v14 + 54) )
      goto LABEL_28;
    v15 = this;
    v16 = *((_QWORD *)this + 1);
    v17 = (*((_QWORD *)this + 2) - v16) >> 5;
    if ( *((_QWORD *)this + 4) >= (unsigned __int64)(3 * v17) >> 2 )
    {
      RBX::detail::DenseHashTable<RBX::Reflection::Type const*,std::pair<RBX::Reflection::Type const*,RBX::Network::NetworkSchema::Type>,RBX::detail::ItemInterfaceMap<RBX::Reflection::Type const*,RBX::Network::NetworkSchema::Type>,boost::hash<RBX::Reflection::Type const*>,std::equal_to<RBX::Reflection::Type const*>>::rehash(enumTypeByLocalType);
      v15 = this;
      v16 = *((_QWORD *)this + 1);
      v17 = (*((_QWORD *)this + 2) - v16) >> 5;
    }
    v18 = v17 - 1;
    v19 = *((_QWORD *)v15 + 5);
    v20 = v18 & (v14 + (v14 >> 3));
    v21 = v16 + 32 * v20;
    if ( *(_QWORD *)v21 != v19 )
    {
      if ( *(_QWORD *)v21 == v14 )
      {
LABEL_27:
        *(_BYTE *)(v21 + 8) = result[0];
        *(_WORD *)(v21 + 10) = v6;
        *(_QWORD *)(v21 + 16) = v14;
        *(_QWORD *)(*v153 + 8LL * v6) = v14;
        goto LABEL_28;
      }
      v22 = 1;
      while ( 1 )
      {
        v20 = v18 & (v22 + v20);
        v21 = v16 + 32 * v20;
        if ( *(_QWORD *)v21 == v19 )
          break;
        ++v22;
        if ( *(_QWORD *)v21 == v14 )
          goto LABEL_27;
      }
    }
    *(_QWORD *)v21 = v14;
    ++*((_QWORD *)this + 4);
    goto LABEL_27;
  }
LABEL_31:
  v137 = 0;
  RBX::Network::deserializeUnsignedVarint(&v137, (RBX::Network::NetworkStream *)v157);
  *(_DWORD *)result = 0;
  RBX::Network::deserializeUnsignedVarint((uint32_t *)result, (RBX::Network::NetworkStream *)v157);
  v150 = 0;
  RBX::Network::deserializeUnsignedVarint(&v150, (RBX::Network::NetworkStream *)v157);
  v23 = *((_QWORD *)this + 22);
  v24 = *((_QWORD *)this + 23);
  v25 = (v24 - v23) >> 4;
  v163 = (__int64 *)((char *)this + 176);
  if ( 0x6DB6DB6DB6DB6DB7LL * v25 >= (unsigned __int64)v137 )
  {
    if ( 0x6DB6DB6DB6DB6DB7LL * v25 > (unsigned __int64)v137 )
    {
      v26 = 112LL * v137 + v23;
      v27 = this;
      if ( v26 != v24 )
      {
        do
        {
          v28 = *(void **)(v24 - 48);
          if ( v28 )
          {
            *(_QWORD *)(v24 - 40) = v28;
            operator delete(v28);
            v27 = this;
          }
          v29 = v24 - 112;
          v30 = *(void **)(v24 - 96);
          if ( v30 )
          {
            *(_QWORD *)(v24 - 88) = v30;
            operator delete(v30);
            v27 = this;
          }
          v24 -= 112;
        }
        while ( v26 != v29 );
      }
      *((_QWORD *)v27 + 23) = v26;
    }
  }
  else
  {
    std::vector<RBX::Network::NetworkSchema::ClassInfo>::__append(
      (RBX::Network::NetworkSchema *)((char *)this + 176),
      v137 - 0x6DB6DB6DB6DB6DB7LL * v25);
  }
  v31 = (__int64 *)((char *)this + 200);
  v32 = (unsigned int)(*(_DWORD *)result + 1);
  v33 = *((_QWORD *)this + 25);
  v34 = 0xCCCCCCCCCCCCCCCDLL * ((*((_QWORD *)this + 26) - v33) >> 3);
  if ( v34 >= v32 )
  {
    if ( v34 > v32 )
      *((_QWORD *)this + 26) = v33 + 40 * v32;
  }
  else
  {
    std::vector<RBX::Network::NetworkSchema::ClassProperty>::__append(
      (RBX::Network::NetworkSchema *)((char *)this + 200),
      v32 - v34);
  }
  v35 = *((_QWORD *)this + 28);
  v36 = *((_QWORD *)this + 29);
  v37 = 0xCCCCCCCCCCCCCCCDLL * ((v36 - v35) >> 3);
  if ( v37 >= v150 )
  {
    if ( v37 > v150 )
    {
      v38 = v35 + 40LL * v150;
      if ( v38 != v36 )
      {
        do
        {
          v39 = v36 - 40;
          v40 = *(void **)(v36 - 32);
          if ( v40 )
          {
            *(_QWORD *)(v36 - 24) = v40;
            operator delete(v40);
          }
          v36 = v39;
        }
        while ( v38 != v39 );
      }
      *((_QWORD *)this + 29) = v38;
    }
  }
  else
  {
    std::vector<RBX::Network::NetworkSchema::ClassEvent>::__append(
      (RBX::Network::NetworkSchema *)((char *)this + 224),
      v150 - v37);
  }
  v146 = 0;
  ptr = 0;
  if ( v137 )
  {
    v166 = (__int64 *)((char *)this + 224);
    enumTypeByLocalType = (RBX::Network::NetworkSchema *)((char *)this + 8);
    v162 = (RBX::Network::NetworkSchema *)((char *)this + 104);
    v161 = (RBX::Network::NetworkSchema *)((char *)this + 56);
    v151 = 0;
    v41 = 0;
    v42 = 0;
    v165 = (char *)this + 200;
    while ( 1 )
    {
      v154 = v42;
      RBX::Network::deserializeString((std::string *)&v146, (RBX::Network::NetworkStream *)v157);
      v142 = *v163;
      v143 = 112LL * (unsigned __int16)v151;
      *(_WORD *)(v142 + v143) = v151;
      v53 = RBX::Name::lookup((const std::string *)&v146);
      v54 = *(unsigned __int8 *)v53;
      v55 = (v54 & 1) != 0 ? *((_QWORD *)v53 + 1) : v54 >> 1;
      v56 = v142;
      v57 = v143;
      if ( !v55
        || (v58 = *(unsigned __int64 **)RBX::Reflection::ClassDescriptor::allClasses(),
            v59 = (__int64 *)*((_QWORD *)RBX::Reflection::ClassDescriptor::allClasses() + 1),
            v56 = v142,
            v57 = v143,
            v58 == (unsigned __int64 *)v59) )
      {
LABEL_71:
        v148 = v56 + v57 + 8;
        *(_QWORD *)v148 = 0;
      }
      else
      {
        while ( 1 )
        {
          v46 = *v58;
          if ( *(const RBX::Name **)(*v58 + 8) == v53 )
            break;
          if ( v59 == (__int64 *)++v58 )
            goto LABEL_71;
        }
        v148 = v142 + v143 + 8;
        *(_QWORD *)v148 = v46;
        if ( v46 )
        {
          v43 = *((_QWORD *)this + 7);
          v44 = (*((_QWORD *)this + 8) - v43) >> 4;
          v45 = this;
          if ( *((_QWORD *)this + 10) >= (unsigned __int64)(3 * v44) >> 2 )
          {
            RBX::detail::DenseHashTable<RBX::Reflection::ClassDescriptor const*,std::pair<RBX::Reflection::ClassDescriptor const*,unsigned short>,RBX::detail::ItemInterfaceMap<RBX::Reflection::ClassDescriptor const*,unsigned short>,boost::hash<RBX::Reflection::ClassDescriptor const*>,std::equal_to<RBX::Reflection::ClassDescriptor const*>>::rehash(v161);
            v45 = this;
            v43 = *((_QWORD *)this + 7);
            v44 = (*((_QWORD *)this + 8) - v43) >> 4;
            v46 = *(_QWORD *)v148;
          }
          v47 = v44 - 1;
          v48 = *((_QWORD *)v45 + 11);
          v49 = v47 & (v46 + (v46 >> 3));
          v50 = 16 * v49;
          v51 = *(_QWORD *)(v43 + 16 * v49);
          if ( v51 == v48 )
          {
LABEL_62:
            *(_QWORD *)(v43 + v50) = v46;
            ++*((_QWORD *)this + 10);
          }
          else
          {
            v52 = 1;
            while ( v51 != v46 )
            {
              v49 = v47 & (v52 + v49);
              v50 = 16 * v49;
              v51 = *(_QWORD *)(v43 + 16 * v49);
              ++v52;
              if ( v51 == v48 )
                goto LABEL_62;
            }
          }
          *(_WORD *)(v43 + 16 * v49 + 8) = v151;
        }
      }
      v149 = 0;
      RBX::Network::deserializeUnsignedVarint(&v149, (RBX::Network::NetworkStream *)v157);
      v60 = v142;
      v61 = v143;
      *(_WORD *)(v142 + v143 + 2) = v41;
      v62 = v41 + v149;
      *(_WORD *)(v60 + v61 + 4) = v41 + v149;
      if ( (unsigned __int16)v41 < v62 )
      {
        v63 = (unsigned __int16 *)(v60 + v61 + 4);
        v152 = (RBX::detail::DenseHashTable<const RBX::Reflection::PropertyDescriptor *,std::pair<const RBX::Reflection::PropertyDescriptor *,unsigned short>,RBX::detail::ItemInterfaceMap<const RBX::Reflection::PropertyDescriptor *,unsigned short>,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > *)(v60 + v61 + 16);
        v41 = (unsigned __int16)v41;
        do
        {
          RBX::Network::deserializeString((std::string *)&v146, (RBX::Network::NetworkStream *)v157);
          RBX::Network::readFastT<unsigned char>((RBX::Network::NetworkStream *)v157, v136);
          v139[0] = -1;
          v64 = v136[0];
          if ( v136[0] == 7 )
          {
            RBX::Network::readFastT<unsigned short>((RBX::Network::NetworkStream *)v157, v139);
            v64 = v136[0];
          }
          v65 = *v31;
          v66 = 5 * v41;
          *(_WORD *)(v65 + 8 * v66) = v41;
          *(_QWORD *)(v65 + 8 * v66 + 32) = 0;
          *(_BYTE *)(v65 + 8 * v66 + 8) = v64;
          v67 = v139[0];
          *(_WORD *)(v65 + 8 * v66 + 10) = v139[0];
          if ( v67 == 0xFFFF )
            *(_QWORD *)(v65 + 40 * v41 + 16) = 0;
          else
            *(_QWORD *)(v65 + 40 * v41 + 16) = *(_QWORD *)(*v153 + 8 * v67);
          if ( *(_QWORD *)v148 )
          {
            v68 = (char *)&v146 + 1;
            if ( (v146 & 1) != 0 )
              v68 = (const char *)ptr;
            Descriptor = RBX::Reflection::MemberDescriptorContainerBase::findDescriptor(
                           (const RBX::Reflection::MemberDescriptorContainerBase *)(*(_QWORD *)v148 + 40LL),
                           v68);
            v70 = (const RBX::Reflection::PropertyDescriptor *)Descriptor;
            if ( Descriptor )
            {
              if ( RBX::Network::isNetworkValueFormatCompatibleWithLocalType(
                     (const RBX::Reflection::Type *)Descriptor[1]._vptr$Descriptor,
                     (RBX::Network::NetworkValueFormat)v136[0],
                     v139[0],
                     enumTypeByLocalType,
                     (RBX::Network::NetworkSchema::LocalConformance *)(v65 + 40 * v41 + 24))
                && RBX::Network::Replicator::canReplicateProperty(v156, v70) )
              {
                v71 = (const RBX::Reflection::PropertyDescriptor **)(v65 + 40 * v41 + 32);
                *v71 = v70;
                v72 = *(_QWORD *)v152;
                v73 = (__int64)(*(_QWORD *)(v63 + 10) - *(_QWORD *)v152) >> 4;
                if ( *(_QWORD *)(v63 + 18) >= (unsigned __int64)(3 * v73) >> 2 )
                {
                  RBX::detail::DenseHashTable<RBX::Reflection::PropertyDescriptor const*,std::pair<RBX::Reflection::PropertyDescriptor const*,unsigned short>,RBX::detail::ItemInterfaceMap<RBX::Reflection::PropertyDescriptor const*,unsigned short>,boost::hash<RBX::Reflection::PropertyDescriptor const*>,std::equal_to<RBX::Reflection::PropertyDescriptor const*>>::rehash(v152);
                  v72 = *(_QWORD *)v152;
                  v73 = (__int64)(*(_QWORD *)(v63 + 10) - *(_QWORD *)v152) >> 4;
                  v70 = *v71;
                }
                v74 = v73 - 1;
                v75 = *(const RBX::Reflection::PropertyDescriptor **)(v63 + 22);
                v76 = v74 & ((unsigned __int64)v70 + ((unsigned __int64)v70 >> 3));
                v77 = 16 * v76;
                v78 = *(const RBX::Reflection::PropertyDescriptor **)(v72 + 16 * v76);
                if ( v78 == v75 )
                {
LABEL_91:
                  *(_QWORD *)(v72 + v77) = v70;
                  ++*(_QWORD *)(v63 + 18);
                }
                else
                {
                  v79 = 1;
                  while ( v78 != v70 )
                  {
                    v76 = v74 & (v79 + v76);
                    v77 = 16 * v76;
                    v78 = *(const RBX::Reflection::PropertyDescriptor **)(v72 + 16 * v76);
                    ++v79;
                    if ( v78 == v75 )
                      goto LABEL_91;
                  }
                }
                *(_WORD *)(v72 + 16 * v76 + 8) = v41;
              }
            }
          }
          ++v41;
        }
        while ( v41 < *v63 );
      }
      RBX::Network::readFastT<unsigned short>((RBX::Network::NetworkStream *)v157, &v144);
      v80 = *(_QWORD *)v148;
      if ( *(_QWORD *)v148 )
      {
        v81 = v144;
        if ( v144 != 0xFFFF )
        {
          v82 = *((_QWORD *)this + 13);
          v83 = (*((_QWORD *)this + 14) - v82) >> 4;
          v84 = this;
          if ( *((_QWORD *)this + 16) >= (unsigned __int64)(3 * v83) >> 2 )
          {
            RBX::detail::DenseHashTable<RBX::Reflection::ClassDescriptor const*,std::pair<RBX::Reflection::ClassDescriptor const*,unsigned short>,RBX::detail::ItemInterfaceMap<RBX::Reflection::ClassDescriptor const*,unsigned short>,boost::hash<RBX::Reflection::ClassDescriptor const*>,std::equal_to<RBX::Reflection::ClassDescriptor const*>>::rehash(v162);
            v84 = this;
            v82 = *((_QWORD *)this + 13);
            v83 = (*((_QWORD *)this + 14) - v82) >> 4;
            v80 = *(_QWORD *)v148;
          }
          v85 = v83 - 1;
          v86 = *((_QWORD *)v84 + 17);
          v87 = v85 & (v80 + (v80 >> 3));
          v88 = 16 * v87;
          v89 = *(_QWORD *)(v82 + 16 * v87);
          if ( v89 == v86 )
          {
LABEL_102:
            *(_QWORD *)(v82 + v88) = v80;
            ++*((_QWORD *)this + 16);
          }
          else
          {
            v90 = 1;
            while ( v89 != v80 )
            {
              v87 = v85 & (v90 + v87);
              v88 = 16 * v87;
              v89 = *(_QWORD *)(v82 + 16 * v87);
              ++v90;
              if ( v89 == v86 )
                goto LABEL_102;
            }
          }
          *(_WORD *)(v82 + 16 * v87 + 8) = v81;
        }
      }
      *(_DWORD *)v139 = 0;
      RBX::Network::deserializeUnsignedVarint((uint32_t *)v139, (RBX::Network::NetworkStream *)v157);
      v42 = v154;
      if ( (unsigned __int16)v154 < (unsigned __int16)(v154 + v139[0]) )
        break;
LABEL_135:
      v151 = (unsigned int)(v151 + 1);
      if ( v137 <= (unsigned __int16)v151 )
        goto LABEL_138;
    }
    v164 = (RBX::detail::DenseHashTable<const RBX::Reflection::EventDescriptor *,std::pair<const RBX::Reflection::EventDescriptor *,unsigned short>,RBX::detail::ItemInterfaceMap<const RBX::Reflection::EventDescriptor *,unsigned short>,boost::hash<const RBX::Reflection::EventDescriptor *>,std::equal_to<const RBX::Reflection::EventDescriptor *> > *)(v143 + v142 + 64);
    v42 = (unsigned __int16)v154;
    v143 = (unsigned __int16)(v154 + v139[0]);
    v152 = (RBX::detail::DenseHashTable<const RBX::Reflection::PropertyDescriptor *,std::pair<const RBX::Reflection::PropertyDescriptor *,unsigned short>,RBX::detail::ItemInterfaceMap<const RBX::Reflection::PropertyDescriptor *,unsigned short>,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > *)v41;
    while ( 1 )
    {
      RBX::Network::deserializeString((std::string *)&v146, (RBX::Network::NetworkStream *)v157);
      v91 = *v166;
      v92 = 5 * v42;
      v154 = v42;
      *(_WORD *)(v91 + 40 * v42) = v42;
      v93 = v91;
      *(_DWORD *)v136 = 0;
      RBX::Network::deserializeUnsignedVarint((uint32_t *)v136, (RBX::Network::NetworkStream *)v157);
      v94 = v153;
      v95 = (__int64 *)(v93 + 8 * v92 + 8);
      v96 = *(_DWORD *)v136;
      v97 = *v95;
      v98 = 0xAAAAAAAAAAAAAAABLL * ((*(_QWORD *)(v93 + 8 * v92 + 16) - *v95) >> 3);
      v142 = v93;
      if ( v98 >= *(unsigned int *)v136 )
      {
        if ( v98 > *(unsigned int *)v136 )
          *(_QWORD *)(v93 + 8 * v92 + 16) = v97 + 24LL * *(unsigned int *)v136;
        if ( !v96 )
          goto LABEL_117;
      }
      else
      {
        std::vector<RBX::Network::NetworkSchema::Type>::__append(
          (std::vector<RBX::Network::NetworkSchema::Type> *)(v93 + 8 * v92 + 8),
          *(unsigned int *)v136 - v98);
        if ( !*(_DWORD *)v136 )
          goto LABEL_117;
      }
      v99 = 8;
      v100 = 0;
      do
      {
        RBX::Network::readFastT<unsigned char>((RBX::Network::NetworkStream *)v157, &v138);
        RBX::Network::readFastT<unsigned short>((RBX::Network::NetworkStream *)v157, &v140);
        v101 = *v95;
        *(_BYTE *)(v101 + v99 - 8) = v138;
        *(_WORD *)(v101 + v99 - 6) = v140;
        if ( v140 == 0xFFFF )
          *(_QWORD *)(v101 + v99) = 0;
        else
          *(_QWORD *)(v101 + v99) = *(_QWORD *)(*v94 + 8LL * v140);
        ++v100;
        v99 += 24;
      }
      while ( v100 < *(unsigned int *)v136 );
LABEL_117:
      *(_QWORD *)(v142 + 8 * v92 + 32) = 0;
      if ( *(_QWORD *)v148 )
      {
        v102 = (char *)&v146 + 1;
        if ( (v146 & 1) != 0 )
          v102 = (const char *)ptr;
        v103 = RBX::Reflection::MemberDescriptorContainerBase::findDescriptor(
                 (const RBX::Reflection::MemberDescriptorContainerBase *)(*(_QWORD *)v148 + 176LL),
                 v102);
        v104 = v103;
        if ( v103 )
        {
          name = v103[1].name;
          v106 = *(const RBX::Name **)&v103[1].attributes.isDeprecated;
          if ( (__int64)(*(_QWORD *)&v104[1].attributes.isDeprecated - (_QWORD)name) >> 7 == *(unsigned int *)v136 )
          {
            if ( name == v106 )
            {
LABEL_126:
              v108 = (RBX::Reflection::MemberDescriptor **)(v142 + 8 * v92 + 32);
              *v108 = v104;
              v109 = v164;
              v110 = *(_QWORD *)v164;
              v111 = (__int64)(*((_QWORD *)v164 + 1) - *(_QWORD *)v164) >> 4;
              if ( *((_QWORD *)v164 + 3) >= (unsigned __int64)(3 * v111) >> 2 )
              {
                RBX::detail::DenseHashTable<RBX::Reflection::EventDescriptor const*,std::pair<RBX::Reflection::EventDescriptor const*,unsigned short>,RBX::detail::ItemInterfaceMap<RBX::Reflection::EventDescriptor const*,unsigned short>,boost::hash<RBX::Reflection::EventDescriptor const*>,std::equal_to<RBX::Reflection::EventDescriptor const*>>::rehash(v164);
                v110 = *(_QWORD *)v109;
                v111 = (__int64)(*((_QWORD *)v109 + 1) - *(_QWORD *)v109) >> 4;
                v104 = *v108;
              }
              v112 = v111 - 1;
              v113 = (RBX::Reflection::MemberDescriptor *)*((_QWORD *)v109 + 4);
              v114 = v112 & ((unsigned __int64)v104 + ((unsigned __int64)v104 >> 3));
              v115 = 16 * v114;
              v116 = *(RBX::Reflection::MemberDescriptor **)(v110 + 16 * v114);
              if ( v116 == v113 )
              {
LABEL_132:
                *(_QWORD *)(v110 + v115) = v104;
                ++*((_QWORD *)v109 + 3);
              }
              else
              {
                v117 = 1;
                while ( v116 != v104 )
                {
                  v114 = v112 & (v117 + v114);
                  v115 = 16 * v114;
                  v116 = *(RBX::Reflection::MemberDescriptor **)(v110 + 16 * v114);
                  ++v117;
                  if ( v116 == v113 )
                    goto LABEL_132;
                }
              }
              *(_WORD *)(v110 + 16 * v114 + 8) = v154;
            }
            else
            {
              v107 = 16;
              while ( RBX::Network::isNetworkValueFormatCompatibleWithLocalType(
                        *((const RBX::Reflection::Type **)name + 1),
                        *(RBX::Network::NetworkValueFormat *)(*v95 + v107 - 16),
                        *(_WORD *)(*v95 + v107 - 14),
                        enumTypeByLocalType,
                        (RBX::Network::NetworkSchema::LocalConformance *)(*v95 + v107)) )
              {
                name = (const RBX::Name *)((char *)name + 128);
                v107 += 24;
                if ( name == *(const RBX::Name **)&v104[1].attributes.isDeprecated )
                  goto LABEL_126;
              }
            }
          }
        }
      }
      v42 = v154 + 1;
      v41 = (unsigned __int64)v152;
      v31 = (__int64 *)v165;
      if ( v154 + 1 >= v143 )
        goto LABEL_135;
    }
  }
  LOWORD(v41) = 0;
LABEL_138:
  *((_WORD *)this + 124) = v41;
  v118 = v41;
  v119 = *((_QWORD *)this + 25);
  v120 = 5LL * (unsigned __int16)v41;
  *(_WORD *)(v119 + 8 * v120) = v41;
  *(_QWORD *)(v119 + 8 * v120 + 32) = &stru_2AAD540;
  *(_BYTE *)(v119 + 8 * v120 + 8) = 28;
  *(_WORD *)(v119 + 8 * v120 + 10) = -1;
  v121 = (_QWORD *)*((_QWORD *)this + 22);
  v122 = (_QWORD *)*((_QWORD *)this + 23);
  if ( v121 != v122 )
  {
    v123 = (unsigned __int64)&stru_2AAD540 + ((unsigned __int64)&stru_2AAD540 >> 3);
    while ( 1 )
    {
      v124 = v121[2];
      v125 = (v121[3] - v124) >> 4;
      if ( v121[5] >= (unsigned __int64)(3 * v125) >> 2 )
      {
        v126 = v122;
        RBX::detail::DenseHashTable<RBX::Reflection::PropertyDescriptor const*,std::pair<RBX::Reflection::PropertyDescriptor const*,unsigned short>,RBX::detail::ItemInterfaceMap<RBX::Reflection::PropertyDescriptor const*,unsigned short>,boost::hash<RBX::Reflection::PropertyDescriptor const*>,std::equal_to<RBX::Reflection::PropertyDescriptor const*>>::rehash((RBX::detail::DenseHashTable<const RBX::Reflection::PropertyDescriptor *,std::pair<const RBX::Reflection::PropertyDescriptor *,unsigned short>,RBX::detail::ItemInterfaceMap<const RBX::Reflection::PropertyDescriptor *,unsigned short>,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > *)(v121 + 2));
        v124 = v121[2];
        v125 = (v121[3] - v124) >> 4;
        v122 = v126;
      }
      v127 = v125 - 1;
      v128 = (RBX::Reflection::PropertyDescriptor *)v121[6];
      v129 = v123 & v127;
      v130 = 16 * (v123 & v127);
      v131 = *(RBX::Reflection::PropertyDescriptor **)(v124 + v130);
      if ( v131 == v128 )
      {
LABEL_147:
        *(_QWORD *)(v124 + v130) = &stru_2AAD540;
        ++v121[5];
      }
      else
      {
        v132 = 1;
        while ( v131 != &stru_2AAD540 )
        {
          v129 = v127 & (v132 + v129);
          v130 = 16 * v129;
          v131 = *(RBX::Reflection::PropertyDescriptor **)(v124 + 16 * v129);
          ++v132;
          if ( v131 == v128 )
            goto LABEL_147;
        }
      }
      *(_WORD *)(v124 + 16 * v129 + 8) = v118;
      v121 += 14;
      if ( v121 == v122 )
        break;
      v118 = *((_WORD *)this + 124);
    }
  }
  v133 = byte_2A34B40;
  if ( byte_2A34B40 )
  {
    RBX::Time::now<(RBX::Time::SampleMethod)2>();
    FLog::FastLogF(v133, "Time taken to initialize schema = %f ms", 0.0, 0.0, 0.0, v134);
  }
  *(_BYTE *)this = 1;
  if ( (v146 & 1) != 0 )
    operator delete(ptr);
  v157[0] = off_287FE18;
  if ( v158 )
  {
    v159 = v158;
    operator delete(v158);
  }
}


// Address: 0xf2d250 | Name: _ZN3RBX7NetworkL43isNetworkValueFormatCompatibleWithLocalTypeERKNS_10Reflection4TypeENS0_18NetworkValueFormatEtRNS_12DenseHashMapIPS3_NS0_13NetworkSchema4TypeEN5boost4hashIS7_EENSt3__18equal_toIS7_EEEEPNS8_16LocalConformanceE
bool __fastcall RBX::Network::isNetworkValueFormatCompatibleWithLocalType(
        const RBX::Reflection::Type *reflectionType,
        RBX::Network::NetworkValueFormat valueFormat,
        RBX::Network::NetworkSchema::NetworkId enumId,
        RBX::DenseHashMap<const RBX::Reflection::Type *,RBX::Network::NetworkSchema::Type,boost::hash<const RBX::Reflection::Type *>,std::equal_to<const RBX::Reflection::Type *> > *enumTypeByLocalType,
        RBX::Network::NetworkSchema::LocalConformance *localConformance)
{
  RBX::Reflection::ReflectionType v6; // ecx
  _BOOL8 v7; // rax
  bool v8; // zf
  __int64 v9; // r10
  __int64 v10; // r11
  const RBX::Reflection::Type *v11; // r8
  unsigned __int64 v12; // r11
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  const RBX::Reflection::Type *v17; // rsi
  bool v18; // dl
  bool v19; // zf
  unsigned int v20; // ecx

  v6 = reflectionType->reflectionType;
  *localConformance = RBX::Network::NetworkSchema::LocalConformance::LocalConformance_None;
  LOBYTE(v7) = 0;
  switch ( valueFormat )
  {
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_String_AllowDictionary:
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_String_NeverDictionary:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_String;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_ProtectedStringServerIndexString:
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_ProtectedStringSource:
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_ProtectedStringBytecode:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_ProtectedString;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Enum_VarInt:
      v9 = *(_QWORD *)enumTypeByLocalType;
      v10 = *((_QWORD *)enumTypeByLocalType + 1);
      if ( *(_QWORD *)enumTypeByLocalType == v10 )
      {
        LOBYTE(v7) = 0;
        return v7;
      }
      v11 = (const RBX::Reflection::Type *)*((_QWORD *)enumTypeByLocalType + 4);
      if ( v11 == reflectionType )
      {
        LOBYTE(v7) = 0;
        return v7;
      }
      v12 = ((v10 - v9) >> 5) - 1;
      v13 = (__int64)reflectionType + ((unsigned __int64)reflectionType >> 3);
      v14 = 0;
      break;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_BinaryString:
      if ( v6 == RBX::Reflection::ReflectionType::ReflectionType_SharedString )
        *localConformance = RBX::Network::NetworkSchema::LocalConformance::LocalConformance_NetworkBinaryStringLocalSharedString;
      v18 = v6 == RBX::Reflection::ReflectionType::ReflectionType_SharedString;
      v19 = v6 == RBX::Reflection::ReflectionType::ReflectionType_BinaryString;
      goto LABEL_57;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Bool:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_Bool;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Int:
      if ( v6 == RBX::Reflection::ReflectionType::ReflectionType_Int64 )
        *localConformance = RBX::Network::NetworkSchema::LocalConformance::LocalConformance_NetworkIntLocalInt64;
      goto LABEL_51;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Float:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_Float;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Double:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_Double;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_UDim:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_UDim;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_UDim2:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_UDim2;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Ray:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_Ray;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Faces:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_Faces;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Axes:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_Axes;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_BrickColor:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_BrickColor;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Color3:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_Color3;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Color3uint8:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_Color3uint8;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Vector2:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_Vector2;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Vector3_Fixed12Bytes:
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Vector3_PartSizeEncoding_Deprecated:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_Vector3;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Vector2int16:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_Vector2Int16;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Vector3int16:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_Vector3Int16;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_CoordinateFrame_ExactEncoding:
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_CoordinateFrame_GeneralEncoding:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_CoordinateFrame;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_InstanceGuid:
      v20 = v6 - 8;
      if ( v20 >= 0x2B )
        LOBYTE(v7) = 0;
      else
        return (0x60000000001uLL >> v20) & 1;
      return v7;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Tuple:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_Tuple;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_ValueArray:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_ValueArray;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_ValueTable:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_ValueTable;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_ValueMap:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_ValueMap;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_ContentId:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_ContentId;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_SystemAddress:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_SystemAddress;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_NumberSequence:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_NumberSequence;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_NumberSequenceKeypoint:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_NumberSequenceKeypoint;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_NumberRange:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_NumberRange;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_ColorSequence:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_ColorSequence;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_ColorSequenceKeypoint:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_ColorSequenceKeypoint;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Rect2d:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_Rect2d;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_PhysicalProperties:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_PhysicalProperties;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Region3:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_Region3;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Region3int16:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_Region3Int16;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_Int64:
      if ( v6 == RBX::Reflection::ReflectionType::ReflectionType_Int )
        *localConformance = RBX::Network::NetworkSchema::LocalConformance::LocalConformance_NetworkInt64LocalInt;
LABEL_51:
      v8 = (v6 | 1) == 3;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_PathWaypoint:
      v8 = v6 == RBX::Reflection::ReflectionType::ReflectionType_PathWaypoint;
      goto LABEL_53;
    case RBX::Network::NetworkValueFormat::NetworkValueFormat_SharedString:
      if ( v6 == RBX::Reflection::ReflectionType::ReflectionType_BinaryString )
        *localConformance = RBX::Network::NetworkSchema::LocalConformance::LocalConformance_NetworkSharedStringLocalBinaryString;
      v18 = v6 == RBX::Reflection::ReflectionType::ReflectionType_BinaryString;
      v19 = v6 == RBX::Reflection::ReflectionType::ReflectionType_SharedString;
LABEL_57:
      LOBYTE(v7) = v18 || v19;
      return v7;
    default:
      return v7;
  }
  while ( 1 )
  {
    v15 = v12 & v13;
    v16 = 32 * v15;
    v17 = *(const RBX::Reflection::Type **)(v9 + 32 * v15);
    if ( v17 == reflectionType )
      break;
    if ( v17 == v11 )
    {
      LOBYTE(v7) = 0;
      return v7;
    }
    v13 = v14 + v15 + 1;
    ++v14;
    LOBYTE(v7) = 0;
    if ( v14 > v12 )
      return v7;
  }
  if ( v16 + v9 )
  {
    if ( *(_BYTE *)(v9 + v16 + 8) == 7 )
    {
      v8 = *(_WORD *)(v9 + v16 + 10) == enumId;
LABEL_53:
      LOBYTE(v7) = v8;
    }
    else
    {
      LOBYTE(v7) = 0;
    }
  }
  else
  {
    LOBYTE(v7) = 0;
  }
  return v7;
}


// Address: 0xf2d480 | Name: _ZN3RBX7Network26DeferredSharedStringSetter15setSharedStringERKNS_12SharedStringE
void __fastcall RBX::Network::DeferredSharedStringSetter::setSharedString(
        RBX::Network::DeferredSharedStringSetter *this,
        const RBX::SharedString *value)
{
  RBX::Reflection::Variant *variantOut; // r15
  const std::string *Contents; // rax
  RBX::Reflection::Variant *v4; // rbx
  void *v5; // rdi
  RBX::Reflection::Variant *v6; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v8; // rax
  const RBX::Reflection::PropertyDescriptor *desc; // rax
  const RBX::Reflection::PropertyDescriptor *v10; // r15
  RBX::Instance *instance; // rbx
  const std::string *v12; // rax
  const RBX::Reflection::PropertyDescriptor *v13; // r12
  RBX::Instance *v14; // rbx
  const RBX::Reflection::PropertyDescriptor *v15; // r12
  RBX::Instance *v16; // rbx
  __m128i v17; // [rsp+0h] [rbp-98h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  char v19; // [rsp+18h] [rbp-80h]
  void *v20; // [rsp+28h] [rbp-70h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v21; // [rsp+30h] [rbp-68h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v22; // [rsp+38h] [rbp-60h] BYREF
  __m128i v23; // [rsp+40h] [rbp-58h] BYREF
  void *v24; // [rsp+50h] [rbp-48h]
  __m128i v25; // [rsp+60h] [rbp-38h] BYREF
  void *v26; // [rsp+70h] [rbp-28h]

  switch ( this->localConformance )
  {
    case RBX::Network::NetworkSchema::LocalConformance::LocalConformance_None:
      variantOut = this->variantOut;
      if ( this->variantOut )
      {
        variantOut->_type = RBX::Reflection::Type::getSingleton<RBX::SharedString>();
        rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::SharedString>(&variantOut->value, value);
      }
      else
      {
        desc = this->desc;
        if ( desc )
          (*((void (__fastcall **)(int (**)(void), RBX::Instance *, const RBX::SharedString *))*desc[1]._vptr$Descriptor
           + 5))(
            desc[1]._vptr$Descriptor,
            this->instance,
            value);
      }
      break;
    case RBX::Network::NetworkSchema::LocalConformance::LocalConformance_NetworkSharedStringLocalBinaryString:
      if ( this->variantOut )
      {
        Contents = RBX::SharedString::getContents(value);
        std::string::basic_string(&v25, Contents);
        ptr = v26;
        v17 = _mm_load_si128(&v25);
        v25 = 0;
        v26 = 0;
        v4 = this->variantOut;
        v4->_type = RBX::Reflection::Type::getSingleton<RBX::BinaryString>();
        rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::BinaryString,(RBX::BinaryString*)0>(
          &v4->value,
          (RBX::BinaryString *)&v17);
        if ( (v17.m128i_i8[0] & 1) != 0 )
          operator delete(ptr);
        if ( (v25.m128i_i8[0] & 1) != 0 )
        {
          v5 = v26;
          goto LABEL_37;
        }
      }
      else
      {
        v10 = this->desc;
        if ( v10 )
        {
          instance = this->instance;
          v12 = RBX::SharedString::getContents(value);
          std::string::basic_string(&v23, v12);
          ptr = v24;
          v17 = _mm_load_si128(&v23);
          v23 = 0;
          v24 = 0;
          (*((void (__fastcall **)(int (**)(void), RBX::Instance *, __m128i *))*v10[1]._vptr$Descriptor + 5))(
            v10[1]._vptr$Descriptor,
            instance,
            &v17);
          if ( (v17.m128i_i8[0] & 1) != 0 )
            operator delete(ptr);
          if ( (v23.m128i_i8[0] & 1) != 0 )
          {
            v5 = v24;
            goto LABEL_37;
          }
        }
      }
      break;
    case RBX::Network::NetworkSchema::LocalConformance::LocalConformance_NetworkProtectedStringBytecode:
      if ( this->variantOut )
      {
        RBX::ProtectedString::fromSharedBytecode((RBX::ProtectedString *)&v17, value);
        v6 = this->variantOut;
        v6->_type = RBX::Reflection::Type::getSingleton<RBX::ProtectedString>();
        if ( !(_BYTE)byte_29FC6F8 && __cxa_guard_acquire(&byte_29FC6F8) )
        {
          xmmword_29FC6E0 = (__int128)_mm_unpacklo_epi64(
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ProtectedString>::construct_func,
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ProtectedString>::moveConstruct_func);
          qword_29FC6F0 = (__int64)rbx::implementation::typed_holder<RBX::ProtectedString>::destruct_func;
          __cxa_guard_release(&byte_29FC6F8);
        }
        holder = v6->value.holder;
        if ( holder != (const rbx::implementation::type_holder *)&xmmword_29FC6E0 )
        {
          if ( holder )
          {
            holder->destruct(v6->value.data);
            v6->value.holder = 0;
          }
          goto LABEL_20;
        }
        goto LABEL_32;
      }
      v13 = this->desc;
      if ( v13 )
      {
        v14 = this->instance;
        RBX::ProtectedString::fromSharedBytecode((RBX::ProtectedString *)&v17, value);
        (*((void (__fastcall **)(int (**)(void), RBX::Instance *, __m128i *))*v13[1]._vptr$Descriptor + 5))(
          v13[1]._vptr$Descriptor,
          v14,
          &v17);
        goto LABEL_33;
      }
      break;
    case RBX::Network::NetworkSchema::LocalConformance::LocalConformance_NetworkProtectedStringSource:
      if ( this->variantOut )
      {
        RBX::ProtectedString::fromTrustedSharedSource((RBX::ProtectedString *)&v17, value);
        v6 = this->variantOut;
        v6->_type = RBX::Reflection::Type::getSingleton<RBX::ProtectedString>();
        if ( !(_BYTE)byte_29FC6F8 && __cxa_guard_acquire(&byte_29FC6F8) )
        {
          xmmword_29FC6E0 = (__int128)_mm_unpacklo_epi64(
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ProtectedString>::construct_func,
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ProtectedString>::moveConstruct_func);
          qword_29FC6F0 = (__int64)rbx::implementation::typed_holder<RBX::ProtectedString>::destruct_func;
          __cxa_guard_release(&byte_29FC6F8);
        }
        v8 = v6->value.holder;
        if ( v8 == (const rbx::implementation::type_holder *)&xmmword_29FC6E0 )
        {
LABEL_32:
          RBX::ProtectedString::operator=((RBX::ProtectedString *)v6->value.data, (RBX::ProtectedString *)&v17);
        }
        else
        {
          if ( v8 )
          {
            v8->destruct(v6->value.data);
            v6->value.holder = 0;
          }
LABEL_20:
          RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)v6->value.data, (RBX::ProtectedString *)&v17);
          v6->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FC6E0;
        }
      }
      else
      {
        v15 = this->desc;
        if ( !v15 )
          return;
        v16 = this->instance;
        RBX::ProtectedString::fromTrustedSharedSource((RBX::ProtectedString *)&v17, value);
        (*((void (__fastcall **)(int (**)(void), RBX::Instance *, __m128i *))*v15[1]._vptr$Descriptor + 5))(
          v15[1]._vptr$Descriptor,
          v16,
          &v17);
      }
LABEL_33:
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v22);
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v21);
      if ( (v19 & 1) != 0 )
        operator delete(v20);
      if ( (v17.m128i_i8[0] & 1) != 0 )
      {
        v5 = ptr;
LABEL_37:
        operator delete(v5);
      }
      break;
    default:
      return;
  }
}


// Address: 0xf2fb50 | Name: _GLOBAL__sub_I_NetworkSchema.cpp
void __cdecl GLOBAL__sub_I_NetworkSchema_cpp()
{
  qword_29FC640 = (__int64)boost::system::generic_category();
  qword_29FC648 = (__int64)boost::system::generic_category();
  qword_29FC650 = (__int64)boost::system::system_category();
  qword_29FC658 = 0x400000004LL;
  dword_29FC660 = 4;
  qword_29FC664 = 0x600000006LL;
  dword_29FC66C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FC670);
  qword_29FC690 = -1;
  word_29FC698 = -1;
  xmmword_29FC6A0 = 0;
  qword_29FC6B0 = 0;
  qword_29FC6B0 = (__int64)operator new(0x30u);
  xmmword_29FC6A0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FC6B0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FC6A0, &dso_handle);
  dword_29FC6B8 = FLog::RegisterInt("NetworkSchemaCompressionRatio", &byte_284B380, FastVarType::FASTVARTYPE_DYNAMIC);
}


