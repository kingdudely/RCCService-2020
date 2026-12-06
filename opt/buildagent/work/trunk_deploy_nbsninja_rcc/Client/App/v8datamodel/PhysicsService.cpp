// Address: 0x1939fd0 | Name: _ZN3RBX14PhysicsService20createCollisionGroupENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::PhysicsService::createCollisionGroup(RBX::PhysicsService *this, std::string *name)
{
  RBX::Workspace *WorkspaceIfValid; // rax
  RBX::World *v3; // rdi
  RBX::Workspace *v4; // rbx
  int8_t CollisionGroup; // al
  unsigned int v6; // ebp
  RBX *exception; // rbx

  RBX::PhysicsService::throwIfInvalidCollisionGroupName(this, name);
  WorkspaceIfValid = RBX::PhysicsService::getWorkspaceIfValid(this, 1);
  v3 = (RBX::World *)*((_QWORD *)WorkspaceIfValid + 59);
  if ( *((_QWORD *)v3 + 69) >= 0x20u )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Cannot create more than 32 collision groups.");
    goto LABEL_6;
  }
  v4 = WorkspaceIfValid;
  CollisionGroup = RBX::World::createCollisionGroup(v3, name);
  if ( CollisionGroup == -1 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Could not create collision group, one with that name already exists.");
LABEL_6:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v6 = CollisionGroup;
  RBX::Workspace::raiseCollisionGroupChanged(v4);
  return v6;
}


// Address: 0x193a090 | Name: _ZN3RBX14PhysicsService20removeCollisionGroupENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PhysicsService::removeCollisionGroup(RBX::PhysicsService *this, std::string *name)
{
  RBX::World **WorkspaceIfValid; // r14

  RBX::PhysicsService::throwIfInvalidCollisionGroupName(this, name);
  WorkspaceIfValid = (RBX::World **)RBX::PhysicsService::getWorkspaceIfValid(this, 1);
  if ( RBX::World::removeCollisionGroup(WorkspaceIfValid[59], name) )
    RBX::Workspace::raiseCollisionGroupChanged((RBX::Workspace *)WorkspaceIfValid);
}


// Address: 0x193a0e0 | Name: _ZN3RBX14PhysicsService20renameCollisionGroupENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
void __fastcall RBX::PhysicsService::renameCollisionGroup(
        RBX::PhysicsService *this,
        std::string *from,
        std::string *to)
{
  RBX::World **WorkspaceIfValid; // r15

  RBX::PhysicsService::throwIfInvalidCollisionGroupName(this, from);
  RBX::PhysicsService::throwIfInvalidCollisionGroupName(this, to);
  WorkspaceIfValid = (RBX::World **)RBX::PhysicsService::getWorkspaceIfValid(this, 1);
  if ( RBX::World::renameCollisionGroup(WorkspaceIfValid[59], from, to) )
    RBX::Workspace::raiseCollisionGroupChanged((RBX::Workspace *)WorkspaceIfValid);
}


// Address: 0x193a140 | Name: _ZN3RBX14PhysicsService21setPartCollisionGroupEN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::PhysicsService::setPartCollisionGroup(
        RBX::PhysicsService *a1,
        RBX::PartInstance **a2,
        const std::string *a3)
{
  RBX::World *v4; // r15
  RBX::PartInstance *v5; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int8_t IndexFromGroupName; // al
  RBX *exception; // rbx

  v4 = (RBX::World *)*((_QWORD *)RBX::PhysicsService::getWorkspaceIfValid(a1, 0) + 59);
  if ( !RBX::World::collisionGroupExists(v4, a3) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Collision group does not exist.");
    goto LABEL_9;
  }
  v5 = *a2;
  if ( !*a2
    || (descriptor = v5->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Parameter 1 must be BasePart in SetPartCollisionGroup.");
    goto LABEL_9;
  }
  if ( RBX::WorldRoot::getConstWorldRootIfInWorldRootNotWorkspace(v5) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(
      exception,
      "PhysicsService::SetPartCollisionGroup() : Passed in Instance parameter has a WorldModel ancestor");
LABEL_9:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  IndexFromGroupName = RBX::World::getIndexFromGroupName(v4, a3);
  RBX::PartInstance::setCollisionGroupId(v5, IndexFromGroupName);
}


// Address: 0x193a260 | Name: _ZN3RBX14PhysicsService26collisionGroupContainsPartENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEE
bool __fastcall RBX::PhysicsService::collisionGroupContainsPart(
        RBX::PhysicsService *a1,
        const std::string *a2,
        const RBX::PartInstance **a3)
{
  RBX::World *v4; // r15
  const RBX::PartInstance *v5; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int8_t CollisionGroupId; // bl
  RBX *exception; // rbx

  v4 = (RBX::World *)*((_QWORD *)RBX::PhysicsService::getWorkspaceIfValid(a1, 0) + 59);
  if ( !RBX::World::collisionGroupExists(v4, a2) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Collision group does not exist.");
LABEL_10:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v5 = *a3;
  if ( !v5
    || (descriptor = v5->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Parameter 2 must be BasePart in CollisionGroupContainsPart.");
    goto LABEL_10;
  }
  if ( RBX::WorldRoot::getConstWorldRootIfInWorldRootNotWorkspace(v5) )
    return 0;
  CollisionGroupId = RBX::PartInstance::getCollisionGroupId(v5);
  return CollisionGroupId == RBX::World::getIndexFromGroupName(v4, a2);
}


// Address: 0x193a360 | Name: _ZN3RBX14PhysicsService27collisionGroupSetCollidableENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_b
void __fastcall RBX::PhysicsService::collisionGroupSetCollidable(
        RBX::PhysicsService *a1,
        const std::string *a2,
        const std::string *a3,
        bool a4)
{
  RBX::Workspace *WorkspaceIfValid; // r14
  RBX::World *v7; // rbp
  RBX *exception; // rbx

  WorkspaceIfValid = RBX::PhysicsService::getWorkspaceIfValid(a1, 1);
  v7 = (RBX::World *)*((_QWORD *)WorkspaceIfValid + 59);
  if ( !RBX::World::collisionGroupExists(v7, a2) || !RBX::World::collisionGroupExists(v7, a3) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Both collision groups must be valid.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( RBX::World::collisionGroupSetCollidable(v7, a2, a3, a4) )
    RBX::Workspace::raiseCollisionGroupChanged(WorkspaceIfValid);
}


// Address: 0x193a420 | Name: _ZN3RBX14PhysicsService28collisionGroupsAreCollidableENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
bool __fastcall RBX::PhysicsService::collisionGroupsAreCollidable(
        RBX::PhysicsService *a1,
        const std::string *a2,
        const std::string *a3)
{
  RBX::World *v4; // rbx
  RBX *exception; // rbx

  v4 = (RBX::World *)*((_QWORD *)RBX::PhysicsService::getWorkspaceIfValid(a1, 0) + 59);
  if ( !RBX::World::collisionGroupExists(v4, a2) || !RBX::World::collisionGroupExists(v4, a3) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Both collision groups must be valid.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return RBX::World::collisionGroupsAreSetToCollide(v4, a2, a3);
}


// Address: 0x193a4c0 | Name: _ZN3RBX14PhysicsService19getCollisionGroupIdENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::PhysicsService::getCollisionGroupId(RBX::PhysicsService *a1, const std::string *a2)
{
  RBX::World *v2; // rbx
  RBX *exception; // rbx

  v2 = (RBX::World *)*((_QWORD *)RBX::PhysicsService::getWorkspaceIfValid(a1, 0) + 59);
  if ( !RBX::World::collisionGroupExists(v2, a2) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Collision group not found.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return (unsigned int)RBX::World::getIndexFromGroupName(v2, a2);
}


// Address: 0x193a550 | Name: _ZN3RBX14PhysicsService21getCollisionGroupNameEi
RBX::PhysicsService *__fastcall RBX::PhysicsService::getCollisionGroupName(
        RBX::PhysicsService *this,
        RBX::PhysicsService *a2,
        unsigned int a3)
{
  RBX::Workspace *WorkspaceIfValid; // rax
  RBX *exception; // rbx

  if ( a3 >= 0x20 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "The Collision group Id must be between 0 and %d", 32);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  WorkspaceIfValid = RBX::PhysicsService::getWorkspaceIfValid(a2, 0);
  RBX::World::getGroupNameFromIndex(this, *((_QWORD *)WorkspaceIfValid + 59));
  return this;
}


// Address: 0x193a5e0 | Name: _ZN3RBX14PhysicsService18getCollisionGroupsEv
_OWORD *__fastcall RBX::PhysicsService::getCollisionGroups(_OWORD *a1, RBX::PhysicsService **this)
{
  RBX::PhysicsService *v2; // rbx
  RBX::PhysicsService *i; // rax
  __int64 v4; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *parent; // rax
  __int64 *v7; // r15
  int v8; // edx
  size_t v9; // r8
  const void *v10; // r9
  int v11; // r12d
  char *v12; // rbp
  __int64 v13; // rax
  _QWORD *v14; // rbp
  __int64 v15; // rax
  int v16; // r13d
  _QWORD *v17; // rbp
  __int64 v18; // rax
  unsigned __int64 v19; // r12
  const rbx::implementation::type_holder *holder; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v22; // [rsp+8h] [rbp-120h]
  volatile signed __int32 *v23; // [rsp+10h] [rbp-118h]
  boost::shared_ptr<RBX::Instance>::element_type *px; // [rsp+18h] [rbp-110h]
  std::vector<RBX::Reflection::Variant> *v25[2]; // [rsp+20h] [rbp-108h]
  _BYTE v26[16]; // [rsp+38h] [rbp-F0h] BYREF
  void *v27; // [rsp+48h] [rbp-E0h]
  __m128i v28; // [rsp+50h] [rbp-D8h] BYREF
  __m128i v29; // [rsp+60h] [rbp-C8h] BYREF
  __m128i v30; // [rsp+70h] [rbp-B8h] BYREF
  RBX::Reflection::Variant k; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v32; // [rsp+F0h] [rbp-38h]

  v2 = (RBX::PhysicsService *)this;
  v32 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  if ( this )
  {
    for ( i = *(this + 11); i; i = (RBX::PhysicsService *)*((_QWORD *)i + 11) )
      v2 = i;
    v4 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v2)->px;
      if ( px )
      {
        parent = px[3].parent;
        if ( parent[4].registry.px )
        {
          v7 = (__int64 *)*((_QWORD *)parent[4].name.h.h + (__int64)parent[4].xmlId.px);
          if ( v7 )
          {
            v30 = _mm_unpacklo_epi64(
                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
            v28 = _mm_unpacklo_epi64(
                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
            v29 = _mm_unpacklo_epi64(
                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
            do
            {
              std::string::basic_string(v26, v7 + 2);
              v11 = *((char *)v7 + 40);
              boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
              memset(&k, 0, 24);
              LOBYTE(k._type) = 8;
              strcpy((char *)&k._type + 1, "name");
              v12 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                              v22,
                              &k);
              *((_QWORD *)v12 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
              if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
              {
                *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v30);
                qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
                __cxa_guard_release(&byte_29F1F00);
              }
              v13 = *((_QWORD *)v12 + 4);
              if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v13 == &xmmword_29F1EE8 )
              {
                std::string::operator=((soap *)(v12 + 40), (int)v26, v8, &xmmword_29F1EE8, v9, v10);
                if ( ((__int64)k._type & 1) != 0 )
                  goto LABEL_24;
              }
              else
              {
                if ( v13 )
                {
                  (*(void (__fastcall **)(char *))(v13 + 16))(v12 + 40);
                  *((_QWORD *)v12 + 4) = 0;
                }
                std::string::basic_string(v12 + 40, v26);
                *((_QWORD *)v12 + 4) = &xmmword_29F1EE8;
                if ( ((__int64)k._type & 1) != 0 )
LABEL_24:
                  operator delete(*(void **)k.value.data);
              }
              memset(&k, 0, 24);
              LOBYTE(k._type) = 4;
              strcpy((char *)&k._type + 1, "id");
              v14 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      v22,
                      &k);
              v14[3] = RBX::Reflection::Type::getSingleton<int>();
              if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
              {
                *(__m128i *)&xmmword_29F1EB0 = _mm_load_si128(&v28);
                qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
                __cxa_guard_release(&byte_29F1EC8);
              }
              v15 = v14[4];
              if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v15 == &xmmword_29F1EB0 )
              {
                *((_DWORD *)v14 + 10) = v11;
                if ( ((__int64)k._type & 1) != 0 )
                  goto LABEL_30;
              }
              else
              {
                if ( v15 )
                {
                  (*(void (__fastcall **)(_QWORD *))(v15 + 16))(v14 + 5);
                  v14[4] = 0;
                }
                *((_DWORD *)v14 + 10) = v11;
                v14[4] = &xmmword_29F1EB0;
                if ( ((__int64)k._type & 1) != 0 )
LABEL_30:
                  operator delete(*(void **)k.value.data);
              }
              v16 = -1;
              if ( (char)v11 <= 31 )
                v16 = *((_DWORD *)&px[3].parent[2].descriptor + 2 * v11 + 1);
              memset(&k, 0, 24);
              LOBYTE(k._type) = 8;
              strcpy((char *)&k._type + 1, "mask");
              v17 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      v22,
                      &k);
              v17[3] = RBX::Reflection::Type::getSingleton<int>();
              if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
              {
                *(__m128i *)&xmmword_29F1EB0 = _mm_load_si128(&v28);
                qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
                __cxa_guard_release(&byte_29F1EC8);
              }
              v18 = v17[4];
              if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v18 == &xmmword_29F1EB0 )
              {
                *((_DWORD *)v17 + 10) = v16;
                if ( ((__int64)k._type & 1) == 0 )
                  goto LABEL_39;
              }
              else
              {
                if ( v18 )
                {
                  (*(void (__fastcall **)(_QWORD *))(v18 + 16))(v17 + 5);
                  v17[4] = 0;
                }
                *((_DWORD *)v17 + 10) = v16;
                v17[4] = &xmmword_29F1EB0;
                if ( ((__int64)k._type & 1) == 0 )
                  goto LABEL_39;
              }
              operator delete(*(void **)k.value.data);
LABEL_39:
              if ( v23 )
                _InterlockedAdd(v23 + 2, 1u);
              *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
              *(_QWORD *)k.value.data = v22;
              *(_QWORD *)&k.value.data[8] = v23;
              if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
              {
                *(__m128i *)&xmmword_29F1520 = _mm_load_si128(&v29);
                qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
                __cxa_guard_release(&byte_29F1538);
              }
              k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1520;
              v19 = *((_QWORD *)v25[0] + 1);
              if ( v19 >= *((_QWORD *)v25[0] + 2) )
              {
                std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v25[0], &k);
                if ( k.value.holder )
                  k.value.holder->destruct(k.value.data);
              }
              else
              {
                *(_QWORD *)v19 = k._type;
                *(_QWORD *)(v19 + 8) = 0;
                if ( k.value.holder )
                {
                  k.value.holder->moveConstruct(k.value.data, (char *)(v19 + 16));
                  holder = k.value.holder;
                }
                else
                {
                  holder = 0;
                }
                *(_QWORD *)(v19 + 8) = holder;
                if ( k.value.holder )
                {
                  k.value.holder->destruct(k.value.data);
                  k.value.holder = 0;
                }
                k._type = RBX::Reflection::Type::getSingleton<void>();
                if ( k.value.holder )
                {
                  k.value.holder->destruct(k.value.data);
                  k.value.holder = 0;
                }
                *((_QWORD *)v25[0] + 1) += 112LL;
              }
              v7 = (__int64 *)*v7;
              if ( v23 )
              {
                if ( !_InterlockedSub(v23 + 2, 1u) )
                {
                  (*(void (__fastcall **)())(*(_QWORD *)v23 + 16LL))();
                  if ( !_InterlockedSub(v23 + 3, 1u) )
                    (*(void (__fastcall **)())(*(_QWORD *)v23 + 24LL))();
                }
              }
              if ( (v26[0] & 1) != 0 )
                operator delete(v27);
            }
            while ( v7 );
          }
        }
      }
    }
  }
  *a1 = *(_OWORD *)v25;
  return a1;
}


// Address: 0x193ae00 | Name: _ZN3RBX14PhysicsService21getMaxCollisionGroupsEv
int __fastcall RBX::PhysicsService::getMaxCollisionGroups(RBX::PhysicsService *this)
{
  return 32;
}


// Address: 0x193ae10 | Name: _ZN3RBX14PhysicsService34ikSolve_DEPRICATED_REFLECTION_STUBEN5boost10shared_ptrINS_8InstanceEEERKN3G3D15CoordinateFrameEff
void __fastcall RBX::PhysicsService::ikSolve_DEPRICATED_REFLECTION_STUB(
        RBX::PhysicsService *this,
        boost::shared_ptr<RBX::Instance> part,
        const RBX::CoordinateFrame *cframe,
        float translateStiffness,
        float rotateStiffness)
{
  boost::detail::sp_counted_base *pi; // r14
  RBX::WorldRoot *v6; // rax
  RBX::IkDragCollisionsMode v7; // r8d
  boost::detail::sp_counted_base *px; // rcx
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  boost::shared_ptr<RBX::Instance> parta; // [rsp+8h] [rbp-30h] BYREF
  boost::shared_ptr<RBX::Instance> v12; // [rsp+18h] [rbp-20h] BYREF

  pi = part.pn.pi_;
  if ( stru_2A60CD0.value )
  {
    v6 = RBX::WorldRoot::findWorldRootCheckRefactor((RBX::Instance *)part.px->_vptr$EventSource);
    if ( v6 )
    {
      parta.px = (boost::shared_ptr<RBX::Instance>::element_type *)part.px->_vptr$EventSource;
      px = (boost::detail::sp_counted_base *)part.px->weak_this_.px;
      parta.pn.pi_ = px;
      if ( px )
        _InterlockedAdd(&px->use_count_, 1u);
      RBX::WorldRoot::ikMoveTo(
        v6,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)pi, &parta),
        0,
        translateStiffness,
        rotateStiffness,
        v7);
      v9 = parta.pn.pi_;
      if ( parta.pn.pi_ && !_InterlockedSub(&parta.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
        if ( !_InterlockedSub(&v9->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
      }
    }
  }
  else
  {
    v12.px = (boost::shared_ptr<RBX::Instance>::element_type *)part.px->_vptr$EventSource;
    v10 = (boost::detail::sp_counted_base *)part.px->weak_this_.px;
    v12.pn.pi_ = v10;
    if ( v10 )
      _InterlockedAdd(&v10->use_count_, 1u);
    RBX::PhysicsService::ikSolve_DEPRICATED(
      this,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)part.pn.pi_, &v12),
      cframe,
      translateStiffness,
      rotateStiffness);
    if ( v10 )
    {
      if ( !_InterlockedSub(&v10->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
        if ( !_InterlockedSub(&v10->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
      }
    }
  }
}


// Address: 0x193af80 | Name: _ZN3RBX14PhysicsServiceD2Ev
void __fastcall RBX::PhysicsService::~PhysicsService(RBX::PhysicsService *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi
  volatile signed __int32 *v5; // rdi
  char *v6; // rdi
  bucket *v7; // rbx
  char *v8; // rdi
  bucket *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  _QWORD *v13; // rsi
  _QWORD *v14; // rax
  _QWORD *v15; // rbx

  *(_QWORD *)this = &off_2916580;
  *((_QWORD *)this + 17) = &off_29166C8;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 45);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 44);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 43);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 42);
  if ( v3 && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  if ( (*((_BYTE *)this + 304) & 1) != 0 )
    operator delete(*((void **)this + 40));
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 36);
  if ( v4 && !_InterlockedSub(v4 + 1, 1u) )
    operator delete((void *)v4);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 33);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 33);
  if ( v5 && !_InterlockedSub(v5 + 1, 1u) )
    operator delete((void *)v5);
  v6 = (char *)*((_QWORD *)this + 32);
  if ( v6 )
  {
    if ( *((_QWORD *)this + 29) )
    {
      v7 = (bucket *)&v6[8 * *((_QWORD *)this + 28)];
      do
        boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::TouchPair>,RBX::TouchPair,boost::hash<RBX::TouchPair>,std::equal_to<RBX::TouchPair>>>::delete_node(
          (boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::TouchPair>,RBX::TouchPair,boost::hash<RBX::TouchPair>,std::equal_to<RBX::TouchPair> > > *)((char *)this + 216),
          v7);
      while ( v7->next_ );
      v6 = (char *)*((_QWORD *)this + 32);
    }
    operator delete(v6);
    *(_OWORD *)((char *)this + 248) = 0;
  }
  v8 = (char *)*((_QWORD *)this + 26);
  if ( v8 )
  {
    if ( *((_QWORD *)this + 23) )
    {
      v9 = (bucket *)&v8[8 * *((_QWORD *)this + 22)];
      do
        boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::TouchPair>,RBX::TouchPair,boost::hash<RBX::TouchPair>,std::equal_to<RBX::TouchPair>>>::delete_node(
          (boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::TouchPair>,RBX::TouchPair,boost::hash<RBX::TouchPair>,std::equal_to<RBX::TouchPair> > > *)((char *)this + 168),
          v9);
      while ( v9->next_ );
      v8 = (char *)*((_QWORD *)this + 26);
    }
    operator delete(v8);
    *(_OWORD *)((char *)this + 200) = 0;
  }
  v10 = (_QWORD *)*((_QWORD *)this + 20);
  if ( v10 )
  {
    v11 = (_QWORD *)((char *)this + 152);
    do
    {
      v12 = (_QWORD *)v10[26];
      if ( (_QWORD *)v10[27] == v11 )
      {
        v13 = (_QWORD *)v10[28];
        v14 = v10 + 26;
        v15 = v12;
        if ( v13 )
        {
          *v13 = v12;
          v15 = (_QWORD *)*v14;
        }
        if ( v15 )
          v15[28] = v13;
        --*v11;
        *(_OWORD *)v14 = 0;
        v14[2] = 0;
      }
      v10 = v12;
    }
    while ( v12 );
  }
  RBX::HeartbeatInstance::~HeartbeatInstance((RBX::HeartbeatInstance *)((char *)this + 136));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x193b1a0 | Name: _ZThn136_N3RBX14PhysicsServiceD1Ev
void __fastcall `non-virtual thunk to'RBX::PhysicsService::~PhysicsService(RBX::PhysicsService *this)
{
  RBX::PhysicsService::~PhysicsService((RBX::PhysicsService *)((char *)this - 136));
}


// Address: 0x193b1b0 | Name: _ZN3RBX14PhysicsServiceD0Ev
void __fastcall RBX::PhysicsService::~PhysicsService(RBX::PhysicsService *this)
{
  RBX::PhysicsService::~PhysicsService(this);
  operator delete(this);
}


// Address: 0x193b1d0 | Name: _ZThn136_N3RBX14PhysicsServiceD0Ev
void __fastcall `non-virtual thunk to'RBX::PhysicsService::~PhysicsService(RBX::PhysicsService *this)
{
  RBX::PhysicsService::~PhysicsService((RBX::PhysicsService *)((char *)this - 136));
  operator delete((char *)this - 136);
}


// Address: 0x193b1f0 | Name: _ZN3RBX14PhysicsService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::PhysicsService::onServiceProvider(
        RBX::PhysicsService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  unsigned int v6; // r12d
  void *v7; // rbx
  void *v8; // rdi
  RBX::PhysicsService *v9; // rax
  RBX::PhysicsService *v10; // rbx
  RBX::Players *v11; // rbp
  __int64 v12; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v14; // r12d
  void *v15; // rbx
  rbx::signals::signal_base *v16; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *v17; // rbx
  void *v18; // rdi
  RBX::SendPhysics *SendPhysics; // rax
  rbx::signals::signal_base *v20; // rbp
  unsigned int v21; // r12d
  void *v22; // rbx
  void *v23; // rdi
  unsigned int v24; // r14d
  void *v25; // rbx
  rbx::signals::signal_base *v26; // rbp
  void *v27; // rdi
  void *ptr; // [rsp+0h] [rbp-58h] BYREF
  unsigned int category; // [rsp+Ch] [rbp-4Ch]
  boost::shared_ptr<RBX::Instance>::element_type *v30; // [rsp+10h] [rbp-48h]
  rbx::signals::connection *v31; // [rsp+18h] [rbp-40h]
  rbx::signals::connection *v32; // [rsp+20h] [rbp-38h]

  v32 = (rbx::signals::connection *)((char *)this + 336);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 42);
  v31 = (rbx::signals::connection *)((char *)this + 344);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 43);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 33);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 36);
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  RBX::HeartbeatInstance::onServiceProviderHeartbeatInstance(
    (RBX::HeartbeatInstance *)((char *)this + 136),
    oldProvider,
    newProvider);
  if ( newProvider )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Workspace>(newProvider)->px;
    if ( px )
    {
      category = dword_2CE45C8;
      v6 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v7 = operator new(0x30u);
      *(_QWORD *)v7 = 0x100000000LL;
      *((_QWORD *)v7 + 1) = rbx::signals::slot_with_functor<RBX::PhysicsService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,RBX::TouchPair const&>::do_call;
      *((_QWORD *)v7 + 2) = rbx::signals::slot_with_functor<RBX::PhysicsService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,RBX::TouchPair const&>::do_dtor;
      *((_QWORD *)v7 + 3) = 0;
      *((_QWORD *)v7 + 4) = (char *)px + 1112;
      *((_QWORD *)v7 + 5) = this;
      rbx::signals::signal_base::insert((rbx::signals::signal_base *)&px[8].parent, (rbx::signals::slot_base *)v7);
      ptr = v7;
      _InterlockedAdd((volatile signed __int32 *)v7 + 1, 1u);
      RBX::Memory::setCurrentCategory(v6);
      if ( rbx::signals::connection::operator!=(
             (const rbx::signals::connection *)this + 33,
             (const rbx::signals::connection *)&ptr) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 33);
        rbx::signals::connection::operator=(
          (rbx::signals::connection *)this + 33,
          (const rbx::signals::connection *)&ptr);
      }
      v8 = ptr;
      if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
        operator delete(v8);
      v30 = px;
      if ( this )
      {
        v9 = (RBX::PhysicsService *)*((_QWORD *)this + 11);
        if ( v9 )
        {
          do
          {
            v10 = v9;
            v9 = (RBX::PhysicsService *)*((_QWORD *)v9 + 11);
          }
          while ( v9 );
        }
        else
        {
          v10 = this;
        }
        v12 = *((_QWORD *)v10 + 3);
        v11 = 0;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          v11 = RBX::ServiceProvider::create<RBX::Players>(v10);
      }
      else
      {
        v11 = 0;
      }
      v14 = RBX::Memory::setCurrentCategory(category);
      v15 = operator new(0x30u);
      v16 = (rbx::signals::signal_base *)((char *)v11 + 120);
      *(_QWORD *)v15 = 0x100000000LL;
      *((_QWORD *)v15 + 1) = rbx::signals::slot_with_functor<RBX::PhysicsService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_1,RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*>::do_call;
      *((_QWORD *)v15 + 2) = rbx::signals::slot_with_functor<RBX::PhysicsService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_1,RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*>::do_dtor;
      *((_QWORD *)v15 + 3) = 0;
      *((_QWORD *)v15 + 4) = v16;
      *((_QWORD *)v15 + 5) = this;
      rbx::signals::signal_base::insert(v16, (rbx::signals::slot_base *)v15);
      ptr = v15;
      _InterlockedAdd((volatile signed __int32 *)v15 + 1, 1u);
      RBX::Memory::setCurrentCategory(v14);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 36, (const rbx::signals::connection *)&ptr);
      v17 = v30;
      v18 = ptr;
      if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
        operator delete(v18);
      SendPhysics = RBX::World::getSendPhysics((RBX::World *)v17[3].parent);
      if ( SendPhysics )
      {
        v20 = (rbx::signals::signal_base *)SendPhysics;
        v21 = RBX::Memory::setCurrentCategory(category);
        v22 = operator new(0x30u);
        *(_QWORD *)v22 = 0x100000000LL;
        *((_QWORD *)v22 + 1) = rbx::signals::slot_with_functor<RBX::PhysicsService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_2,RBX::Primitive *>::do_call;
        *((_QWORD *)v22 + 2) = rbx::signals::slot_with_functor<RBX::PhysicsService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_2,RBX::Primitive *>::do_dtor;
        *((_QWORD *)v22 + 3) = 0;
        *((_QWORD *)v22 + 4) = v20 + 12;
        *((_QWORD *)v22 + 5) = this;
        rbx::signals::signal_base::insert(v20 + 12, (rbx::signals::slot_base *)v22);
        ptr = v22;
        _InterlockedAdd((volatile signed __int32 *)v22 + 1, 1u);
        RBX::Memory::setCurrentCategory(v21);
        rbx::signals::connection::operator=(v32, (const rbx::signals::connection *)&ptr);
        v23 = ptr;
        if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
          operator delete(v23);
        v24 = RBX::Memory::setCurrentCategory(category);
        v25 = operator new(0x30u);
        v26 = v20 + 13;
        *(_QWORD *)v25 = 0x100000000LL;
        *((_QWORD *)v25 + 1) = rbx::signals::slot_with_functor<RBX::PhysicsService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_3,RBX::Primitive *>::do_call;
        *((_QWORD *)v25 + 2) = rbx::signals::slot_with_functor<RBX::PhysicsService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_3,RBX::Primitive *>::do_dtor;
        *((_QWORD *)v25 + 3) = 0;
        *((_QWORD *)v25 + 4) = v26;
        *((_QWORD *)v25 + 5) = this;
        rbx::signals::signal_base::insert(v26, (rbx::signals::slot_base *)v25);
        ptr = v25;
        _InterlockedAdd((volatile signed __int32 *)v25 + 1, 1u);
        RBX::Memory::setCurrentCategory(v24);
        rbx::signals::connection::operator=(v31, (const rbx::signals::connection *)&ptr);
        v27 = ptr;
        if ( ptr )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
            operator delete(v27);
        }
      }
    }
  }
}


// Address: 0x193b610 | Name: _ZN3RBX14PhysicsService15isServerPresentERb
void __fastcall RBX::PhysicsService::isServerPresent(RBX::PhysicsService *this, bool *serverIsPresent)
{
  *serverIsPresent = RBX::Network::Server::serverIsPresent((const RBX::Instance *)this, 0);
}


// Address: 0x193b620 | Name: _ZN3RBX14PhysicsService19onAssemblyPhysicsOnEPNS_9PrimitiveE
void __fastcall RBX::PhysicsService::onAssemblyPhysicsOn(RBX::PhysicsService *this, RBX::Primitive *primitive)
{
  unsigned int v2; // r14d
  RBX::PartInstance *v3; // rbp
  RBX::Assembly *PrimitiveAssembly; // rax
  unsigned __int64 v5; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Intrusive::Set<RBX::PartInstance,RBX::PhysicsService> *v7; // rax
  RBX::PhysicsService *container; // rdx
  RBX::PhysicsServiceHook *v9; // rcx
  RBX::Intrusive::Set<RBX::PartInstance,RBX::PhysicsService>::NextRef *prev; // rsi
  RBX::PartInstance *v11; // rdx
  RBX::Intrusive::Set<RBX::PartInstance,RBX::PhysicsService>::NextRef *v12; // r15
  boost::detail::sp_counted_base *v13; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::Instance> v15; // [rsp+18h] [rbp-30h] BYREF

  v2 = RBX::Memory::setCurrentCategory(dword_2AB0108);
  v3 = RBX::PartInstance::fromPrimitive(primitive);
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(primitive);
  if ( PrimitiveAssembly->maxRadiusDirty )
    RBX::Assembly::computeAssemblyMaxRadius(PrimitiveAssembly);
  RBX::shared_from<RBX::PartInstance>(&v15.px, v3);
  args = v15;
  if ( v15.pn.pi_ )
    _InterlockedAdd(&v15.pn.pi_->use_count_, 1u);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 44,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v5, &args));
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
  v7 = (RBX::Intrusive::Set<RBX::PartInstance,RBX::PhysicsService> *)((char *)this + 152);
  container = (RBX::PhysicsService *)v3->_container;
  if ( container != (RBX::PhysicsService *)((char *)this + 152) )
  {
    v9 = &v3->RBX::PhysicsServiceHook;
    if ( container )
    {
      prev = v3->prev;
      if ( prev )
        prev->next = v9->next;
      if ( v9->next )
        v9->next->prev = prev;
      --*(_QWORD *)container;
      *(_OWORD *)&v9->next = 0;
      v3->prev = 0;
    }
    v11 = (RBX::PartInstance *)*((_QWORD *)this + 20);
    v12 = (RBX::Intrusive::Set<RBX::PartInstance,RBX::PhysicsService>::NextRef *)((char *)this + 160);
    if ( v11 )
    {
      v9->next = v11;
      v11->prev = v9;
    }
    v12->next = v3;
    v3->prev = v12;
    v3->_container = v7;
    ++v7->count;
  }
  v13 = v15.pn.pi_;
  if ( v15.pn.pi_ )
  {
    if ( !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x193b840 | Name: _ZN3RBX14PhysicsService20onAssemblyPhysicsOffEPNS_9PrimitiveE
void __fastcall RBX::PhysicsService::onAssemblyPhysicsOff(RBX::PhysicsService *this, RBX::Primitive *primitive)
{
  RBX::PartInstance *v2; // rax
  RBX::PhysicsServiceHook *v3; // rdx
  RBX::Intrusive::Set<RBX::PartInstance,RBX::PhysicsService>::NextRef *prev; // rsi
  unsigned __int64 v5; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v7; // rbx
  boost::shared_ptr<RBX::Instance> v8; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-28h] BYREF

  v2 = RBX::PartInstance::fromPrimitive(primitive);
  if ( v2->_container == (RBX::Intrusive::Set<RBX::PartInstance,RBX::PhysicsService> *)((char *)this + 152) )
  {
    v3 = &v2->RBX::PhysicsServiceHook;
    prev = v2->prev;
    if ( prev )
      prev->next = v3->next;
    if ( v3->next )
      v3->next->prev = prev;
    --*((_QWORD *)this + 19);
    *(_OWORD *)&v3->next = 0;
    v2->prev = 0;
  }
  RBX::shared_from<RBX::PartInstance>(&v8.px, v2);
  args = v8;
  v8 = 0;
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 45,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v5, &args));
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
  v7 = (volatile signed __int32 *)v8.pn.pi_;
  if ( v8.pn.pi_ && !_InterlockedSub(&v8.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
}


// Address: 0x193b9b0 | Name: _ZN3RBX14PhysicsService11onHeartbeatERKNS_9HeartbeatE
void __fastcall RBX::PhysicsService::onHeartbeat(RBX::PhysicsService *this, const RBX::Heartbeat *event)
{
  __int64 v2; // rax
  bucket *v3; // rbx
  __int64 v4; // rdx
  __int128 v5; // xmm0
  __int128 v6; // xmm2
  int v7; // eax
  __int128 v8; // xmm1

  v2 = *((_QWORD *)this + 23);
  if ( v2 || !*((_QWORD *)this + 29) )
  {
    if ( *((_DWORD *)this + 68) < *((_DWORD *)this + 69) )
      return;
    if ( v2 )
    {
      v3 = (bucket *)(*((_QWORD *)this + 26) + 8LL * *((_QWORD *)this + 22));
      do
        boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::TouchPair>,RBX::TouchPair,boost::hash<RBX::TouchPair>,std::equal_to<RBX::TouchPair>>>::delete_node(
          (boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::TouchPair>,RBX::TouchPair,boost::hash<RBX::TouchPair>,std::equal_to<RBX::TouchPair> > > *)((char *)this + 168),
          v3);
      while ( v3->next_ );
      v4 = *((_QWORD *)this + 22);
      if ( v4 )
        memset(*((void **)this + 26), 0, 8 * v4);
    }
  }
  v5 = *(_OWORD *)((char *)this + 248);
  v6 = *((_OWORD *)this + 11);
  *((_OWORD *)this + 11) = *((_OWORD *)this + 14);
  *((_OWORD *)this + 14) = v6;
  v7 = *((_DWORD *)this + 48);
  *((_DWORD *)this + 48) = *((_DWORD *)this + 60);
  *((_DWORD *)this + 60) = v7;
  v8 = *(_OWORD *)((char *)this + 200);
  *(_OWORD *)((char *)this + 200) = v5;
  *(_OWORD *)((char *)this + 248) = v8;
  *((_DWORD *)this + 68) = 0;
  ++*((_DWORD *)this + 70);
}


// Address: 0x193bab0 | Name: _ZThn136_N3RBX14PhysicsService11onHeartbeatERKNS_9HeartbeatE
void __fastcall `non-virtual thunk to'RBX::PhysicsService::onHeartbeat(
        RBX::PhysicsService *this,
        const RBX::Heartbeat *event)
{
  RBX::PhysicsService::onHeartbeat((RBX::PhysicsService *)((char *)this - 136), event);
}


// Address: 0x193bb10 | Name: _ZN3RBX14PhysicsService16onPlayersChangedENS_8Instance18CombinedSignalTypeEPKNS1_19ICombinedSignalDataE
void __fastcall RBX::PhysicsService::onPlayersChanged(
        RBX::PhysicsService *this,
        RBX::Instance::CombinedSignalType type,
        const RBX::Instance::ICombinedSignalData *data)
{
  bool v3; // al

  v3 = RBX::Players::backendProcessing((const RBX::Instance *)this, 1);
  if ( (unsigned int)type <= RBX::Instance::CombinedSignalType::CHILD_REMOVED && v3 )
    *((_DWORD *)this + 69) = RBX::Players::getPlayerCount((const RBX::Instance *)this);
}


// Address: 0x193bb40 | Name: _ZN3RBX14PhysicsService32throwIfInvalidCollisionGroupNameERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PhysicsService::throwIfInvalidCollisionGroupName(RBX::PhysicsService *this, std::string *name)
{
  unsigned __int64 v3; // rax
  char v4; // cl
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rsi
  RBX *exception; // rbx

  v3 = (unsigned __int64)*(unsigned __int8 *)name >> 1;
  v4 = *(_BYTE *)name & 1;
  v5 = *((_QWORD *)name + 1);
  v6 = v5;
  if ( !v4 )
    v6 = v3;
  if ( !v6 )
  {
    if ( !(unsigned int)std::string::compare(name, 0, -1, &uri_string, 0) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Collision group requires a valid name.");
LABEL_13:
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v5 = *((_QWORD *)name + 1);
    v4 = *(_BYTE *)name & 1;
    v3 = (unsigned __int64)*(unsigned __int8 *)name >> 1;
  }
  if ( v4 )
    v3 = v5;
  if ( v3 == 7 && !(unsigned int)std::string::compare(name, 0, -1, "Default", 7) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Can not use/change the Default collision group.");
    goto LABEL_13;
  }
  if ( std::string::find(name, 92, 0) != -1 || std::string::find(name, 94, 0) != -1 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Collision group name must not contain a '' or a '^'.");
    goto LABEL_13;
  }
}


// Address: 0x193bc90 | Name: _ZN3RBX14PhysicsService19getWorkspaceIfValidEb
RBX::Workspace *__fastcall RBX::PhysicsService::getWorkspaceIfValid(
        RBX::PhysicsService *this,
        bool callRequiredFromServer)
{
  RBX::DataModel *v2; // rax
  const RBX::DataModel *v3; // r15
  RBX::PhysicsService *v4; // rax
  RBX::PhysicsService *v5; // rbp
  __int64 v6; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Workspace *px; // rbp

  v2 = RBX::DataModel::get((RBX::Instance *)this);
  if ( !v2 )
    RBX::throw_runtime_error("Invalid DataModel.");
  if ( !this )
    goto LABEL_13;
  v3 = v2;
  v4 = (RBX::PhysicsService *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    do
    {
      v5 = v4;
      v4 = (RBX::PhysicsService *)*((_QWORD *)v4 + 11);
    }
    while ( v4 );
  }
  else
  {
    v5 = this;
  }
  v6 = *((_QWORD *)v5 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v5)->px) == 0 )
  {
LABEL_13:
    RBX::throw_runtime_error("Invalid Workspace.");
  }
  if ( callRequiredFromServer
    && !RBX::DataModel::isEditModeDmInStudio(v3)
    && RBX::Workspace::clientIsPresent((const RBX::Instance *)this) )
  {
    RBX::throw_runtime_error("This API can only be used on the server!");
  }
  return px;
}


// Address: 0x193bd70 | Name: _ZN3RBX14PhysicsService18ikSolve_DEPRICATEDEN5boost10shared_ptrINS_8InstanceEEERKN3G3D15CoordinateFrameEff
void __fastcall RBX::PhysicsService::ikSolve_DEPRICATED(
        RBX::PhysicsService *this,
        boost::shared_ptr<RBX::Instance> part,
        const RBX::CoordinateFrame *cframe,
        float translateStiffness,
        float rotateStiffness)
{
  boost::detail::sp_counted_base *pi; // r14
  __int64 v6; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v8)(void); // rax
  boost::detail::sp_counted_base *px; // rcx
  boost::detail::sp_counted_base v10; // xmm0
  boost::detail::sp_counted_base v11; // xmm1
  char *v12; // r14
  char *v13; // rbx
  volatile signed __int32 *v14; // rdi
  void *v15; // rdi
  boost::detail::sp_counted_base *v16; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-228h] BYREF
  __int64 v18; // [rsp+10h] [rbp-218h]
  float v19; // [rsp+18h] [rbp-210h]
  float v20; // [rsp+1Ch] [rbp-20Ch]
  boost::shared_ptr<RBX::PartInstance> __args; // [rsp+20h] [rbp-208h] BYREF
  RBX::CoordinateFrame m; // [rsp+30h] [rbp-1F8h] BYREF
  RBX::CoordinateFrame v23; // [rsp+68h] [rbp-1C0h] BYREF
  RBX::Solver::Constraint *v24[50]; // [rsp+98h] [rbp-190h] BYREF

  v20 = rotateStiffness;
  v19 = translateStiffness;
  if ( !part.px->_vptr$EventSource
    || (pi = part.pn.pi_,
        v6 = *((_QWORD *)part.px->_vptr$EventSource + 3),
        DescriptorPtr = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    __args = 0;
    goto LABEL_22;
  }
  v8 = part.px->_vptr$EventSource;
  __args.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)part.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)part.px->weak_this_.px;
  __args.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  if ( !v8 )
LABEL_22:
    RBX::throw_runtime_error("Part must be a Part.");
  if ( RBX::Math::hasNanOrInf((const RBX::CoordinateFrame *)pi) )
    RBX::throw_runtime_error("Invalid CFrame. Must contain valid finite values.");
  v10 = *pi;
  v11 = pi[1];
  *(boost::detail::sp_counted_base *)&m.rotation.elt[2][2] = pi[2];
  *(boost::detail::sp_counted_base *)&m.rotation.elt[1][1] = v11;
  *(boost::detail::sp_counted_base *)&m.rotation.elt[0][0] = v10;
  RBX::Math::orthonormalizeIfNecessary(&m.rotation);
  *(_OWORD *)ptr = 0;
  v18 = 0;
  std::vector<boost::weak_ptr<RBX::PartInstance>>::__emplace_back_slow_path<boost::shared_ptr<RBX::PartInstance> &>(
    (std::vector<boost::weak_ptr<RBX::PartInstance>> *)ptr,
    &__args);
  RBX::IkDragger::IkDragger((RBX::IkDragger *)v24);
  RBX::IkDragger::startDragging(
    (RBX::IkDragger *)v24,
    (const std::vector<boost::weak_ptr<RBX::PartInstance>> *)ptr,
    RBX::IkDragMultiSelectMode::WeldSelection,
    RBX::IkDragCollisionsMode::NoCollisions,
    RBX::IkDragAnchorMode::Anchored);
  RBX::IkDragger::moveTo(&v23, v24, &m, v19, v20, RBX::IkDragCollisionsMode::NoCollisions);
  RBX::IkDragger::finishDragging((RBX::IkDragger *)v24);
  RBX::IkDragger::~IkDragger((RBX::IkDragger *)v24);
  v12 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v13 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v15 = ptr[0];
    }
    else
    {
      do
      {
        v14 = (volatile signed __int32 *)*((_QWORD *)v13 - 1);
        if ( v14 && !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        v13 -= 16;
      }
      while ( v12 != v13 );
      v15 = ptr[0];
    }
    ptr[1] = v12;
    operator delete(v15);
  }
  v16 = __args.pn.pi_;
  if ( __args.pn.pi_ && !_InterlockedSub(&__args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
    if ( !_InterlockedSub(&v16->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
  }
}


// Address: 0x193c020 | Name: _Z22Class_getDescriptorPtrPN3RBX14PhysicsServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PhysicsService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A613B8;
  if ( !qword_2A613B8 )
  {
    if ( !(_BYTE)byte_2A616F8 )
    {
      if ( __cxa_guard_acquire(&byte_2A616F8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A613C0,
          v2,
          "PhysicsService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A613C0, &dso_handle);
        __cxa_guard_release(&byte_2A616F8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A613C0;
    qword_2A613B8 = (RBX::Reflection::ClassDescriptor *)&unk_2A613C0;
  }
  return result;
}


// Address: 0x193c110 | Name: _Z16Class_getNamePtrPN3RBX14PhysicsServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PhysicsService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A61700;
  if ( !qword_2A61700 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A61700 = result;
  }
  return result;
}


// Address: 0x19401a0 | Name: _GLOBAL__sub_I_PhysicsService.cpp
void __cdecl GLOBAL__sub_I_PhysicsService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes attributesa; // [rsp+0h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes attributesb; // [rsp+0h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes attributesc; // [rsp+0h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes attributes_8; // [rsp+8h] [rbp-60h]
  RBX::Reflection::Descriptor::Attributes v8; // [rsp+10h] [rbp-58h]
  RBX::Reflection::Descriptor::Attributes v9; // [rsp+10h] [rbp-58h]
  RBX::Reflection::Descriptor::Attributes v10; // [rsp+28h] [rbp-40h] BYREF
  RBX::Reflection::Descriptor::Attributes v11; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v12; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v13; // 0:r8.1,8:r9.8

  qword_2A60CB8 = (__int64)boost::system::generic_category();
  qword_2A60CC0 = (__int64)boost::system::generic_category();
  qword_2A60CC8 = (__int64)boost::system::system_category();
  stru_2A60CD0.value = 0;
  stru_2A60CD0.name = "RefactoredIkSolve";
  dword_2A60CE0 = FLog::RegisterFlag("RefactoredIkSolve", &stru_2A60CD0, FastVarType::FASTVARTYPE_DYNAMIC);
  v10.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,int ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,int (std::string),1> *)&unk_2A60CE8,
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,int (std::string),1>::FunctionPtr)RBX::PhysicsService::createCollisionGroup,
    0,
    "CreateCollisionGroup",
    (RBX::Security::Permissions)"name",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v10.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,int ()(std::string),1>::~BoundFuncDesc,
    &unk_2A60CE8,
    &dso_handle);
  v10.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void (std::string),1> *)&unk_2A60D68,
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void (std::string),1>::FunctionPtr)RBX::PhysicsService::removeCollisionGroup,
    0,
    "RemoveCollisionGroup",
    (RBX::Security::Permissions)"name",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v10.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A60D68,
    &dso_handle);
  v10.isDeprecated = 0;
  attributes.preferred = *(const RBX::Reflection::Descriptor **)&v10.isDeprecated;
  *(_DWORD *)&attributes.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void ()(std::string,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void (std::string,std::string),2> *)&unk_2A60DE8,
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void (std::string,std::string),2>::FunctionPtr)RBX::PhysicsService::renameCollisionGroup,
    0,
    "RenameCollisionGroup",
    "from",
    "to",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void ()(std::string,std::string),2>::~BoundFuncDesc,
    &unk_2A60DE8,
    &dso_handle);
  v10.isDeprecated = 0;
  attributesa.preferred = *(const RBX::Reflection::Descriptor **)&v10.isDeprecated;
  *(_DWORD *)&attributesa.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void ()(boost::shared_ptr<RBX::Instance>,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void (boost::shared_ptr<RBX::Instance>,std::string),2> *)&unk_2A60E70,
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void (boost::shared_ptr<RBX::Instance>,std::string),2>::FunctionPtr)RBX::PhysicsService::setPartCollisionGroup,
    0,
    "SetPartCollisionGroup",
    "part",
    "name",
    attributesa,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void ()(boost::shared_ptr<RBX::Instance>,std::string),2>::~BoundFuncDesc,
    &unk_2A60E70,
    &dso_handle);
  v10.isDeprecated = 0;
  attributesb.preferred = *(const RBX::Reflection::Descriptor **)&v10.isDeprecated;
  *(_DWORD *)&attributesb.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,bool ()(std::string,boost::shared_ptr<RBX::Instance>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,bool (std::string,boost::shared_ptr<RBX::Instance>),2> *)&unk_2A60EF8,
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,bool (std::string,boost::shared_ptr<RBX::Instance>),2>::FunctionPtr)RBX::PhysicsService::collisionGroupContainsPart,
    0,
    "CollisionGroupContainsPart",
    "name",
    "part",
    attributesb,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,bool ()(std::string,boost::shared_ptr<RBX::Instance>),2>::~BoundFuncDesc,
    &unk_2A60EF8,
    &dso_handle);
  v10.isDeprecated = 0;
  attributes_8.preferred = *(const RBX::Reflection::Descriptor **)&v10.isDeprecated;
  *(_DWORD *)&attributes_8.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void ()(std::string,std::string,bool),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void (std::string,std::string,bool),3> *)&unk_2A60F80,
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void (std::string,std::string,bool),3>::FunctionPtr)RBX::PhysicsService::collisionGroupSetCollidable,
    0,
    "CollisionGroupSetCollidable",
    "name1",
    "name2",
    "collidable",
    attributes_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void ()(std::string,std::string,bool),3>::~BoundFuncDesc,
    &unk_2A60F80,
    &dso_handle);
  v10.isDeprecated = 0;
  attributesc.preferred = *(const RBX::Reflection::Descriptor **)&v10.isDeprecated;
  *(_DWORD *)&attributesc.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,bool ()(std::string,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,bool (std::string,std::string),2> *)&unk_2A61010,
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,bool (std::string,std::string),2>::FunctionPtr)RBX::PhysicsService::collisionGroupsAreCollidable,
    0,
    "CollisionGroupsAreCollidable",
    "name1",
    "name2",
    attributesc,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,bool ()(std::string,std::string),2>::~BoundFuncDesc,
    &unk_2A61010,
    &dso_handle);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,int ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,int (std::string),1> *)&unk_2A61098,
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,int (std::string),1>::FunctionPtr)RBX::PhysicsService::getCollisionGroupId,
    0,
    "GetCollisionGroupId",
    (RBX::Security::Permissions)"name",
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v10));
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,int ()(std::string),1>::~BoundFuncDesc,
    &unk_2A61098,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::PhysicsService *)RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,int ()(std::string),1>::~BoundFuncDesc);
  v11.isDeprecated = 0;
  v11.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A61118,
    DescriptorPtr,
    "GetCollisionGroupName",
    RBX::Security::Permissions::None,
    v11);
  qword_2A61118 = &off_2916978;
  qword_2A61180 = (__int64)RBX::PhysicsService::getCollisionGroupName;
  xmmword_2A61188 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,std::string ()(int),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,std::string (int),1> *)&qword_2A61118,
    "name");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,std::string ()(int),1>::~BoundFuncDesc,
    &qword_2A61118,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::PhysicsService *)RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,std::string ()(int),1>::~BoundFuncDesc);
  v12.isDeprecated = 0;
  v12.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A61198,
    v1,
    "GetCollisionGroups",
    RBX::Security::Permissions::None,
    v12);
  qword_2A61198[0] = &off_2916A18;
  xmmword_2A61200 = (unsigned __int64)RBX::PhysicsService::getCollisionGroups;
  qword_2A611D8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A61198, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::PhysicsService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v13.isDeprecated = 0;
  v13.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A61210,
    v2,
    "GetMaxCollisionGroups",
    RBX::Security::Permissions::None,
    v13);
  qword_2A61210[0] = &off_2916A68;
  xmmword_2A61278 = (unsigned __int64)RBX::PhysicsService::getMaxCollisionGroups;
  qword_2A61250 = (__int64)RBX::Reflection::Type::getSingleton<int>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A61210, &dso_handle);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  v8.preferred = *(const RBX::Reflection::Descriptor **)&v10.isDeprecated;
  *(_DWORD *)&v8.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void ()(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame const&,float,float),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void (boost::shared_ptr<RBX::Instance>,const G3D::CoordinateFrame &,float,float),4> *)&unk_2A61288,
    RBX::PhysicsService::ikSolve_DEPRICATED_REFLECTION_STUB,
    0,
    "IkSolve",
    "part",
    "target",
    "translateStiffness",
    "rotateStiffness",
    v8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void ()(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame const&,float,float),4>::~BoundFuncDesc,
    &unk_2A61288,
    &dso_handle);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  v9.preferred = *(const RBX::Reflection::Descriptor **)&v10.isDeprecated;
  *(_DWORD *)&v9.isDeprecated = 3;
  RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void ()(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame const&,float,float),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void (boost::shared_ptr<RBX::Instance>,const G3D::CoordinateFrame &,float,float),4> *)&unk_2A61320,
    RBX::PhysicsService::ikSolve_DEPRICATED_REFLECTION_STUB,
    0,
    (const char *)&stru_473FF5.registry.px + 4,
    "part",
    "target",
    "translateStiffness",
    "rotateStiffness",
    v9,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PhysicsService,void ()(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame const&,float,float),4>::~BoundFuncDesc,
    &unk_2A61320,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


