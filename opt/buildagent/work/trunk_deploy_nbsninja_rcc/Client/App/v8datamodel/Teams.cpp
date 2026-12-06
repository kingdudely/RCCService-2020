// Address: 0x1b4bfe0 | Name: _ZN3RBX5Teams14rebalanceTeamsEv
void __fastcall RBX::Teams::rebalanceTeams(RBX::Teams *this)
{
  ;
}


// Address: 0x1b4bff0 | Name: _ZN3RBX5TeamsC2Ev
void __fastcall RBX::Teams::Teams(RBX::Teams *this)
{
  std::vector<boost::shared_ptr<RBX::Instance>> *v2; // rbx
  char *v3; // r14
  char *v4; // rbx
  volatile signed __int32 *v5; // r12
  void *v6; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  void *v8; // [rsp+10h] [rbp-38h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_2956198;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2955F30;
  *(_OWORD *)ptr = 0;
  v8 = 0;
  v2 = (std::vector<boost::shared_ptr<RBX::Instance>> *)operator new(0x18u);
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(v2, (const std::vector<boost::shared_ptr<RBX::Instance>> *)ptr);
  this->teams.object.px = v2;
  this->teams.object.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<std::vector<boost::shared_ptr<RBX::Instance>>,std::vector<boost::shared_ptr<RBX::Instance>>>(
    &this->teams.object,
    v2,
    &this->teams.object.pn);
  v3 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v4 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v6 = ptr[0];
    }
    else
    {
      do
      {
        v5 = (volatile signed __int32 *)*((_QWORD *)v4 - 1);
        if ( v5 )
        {
          if ( !_InterlockedSub(v5 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
            if ( !_InterlockedSub(v5 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
          }
        }
        v4 -= 16;
      }
      while ( v3 != v4 );
      v6 = ptr[0];
    }
    ptr[1] = v3;
    operator delete(v6);
  }
  *(_OWORD *)ptr = 0;
  v8 = 0;
  strcpy((char *)ptr, "\nTeams");
  (*((void (__fastcall **)(RBX::Teams *, void **))this->_vptr$EventSource + 14))(this, ptr);
  if ( ((__int64)ptr[0] & 1) != 0 )
    operator delete(v8);
}


// Address: 0x1b4c260 | Name: _ZN3RBX5TeamsD2Ev
void __fastcall RBX::Teams::~Teams(RBX::Teams *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$EventSource = (int (**)(void))off_2955F30;
  pi = this->teams.object.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x1b4c2c0 | Name: _ZN3RBX5TeamsD0Ev
void __fastcall RBX::Teams::~Teams(RBX::Teams *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$EventSource = (int (**)(void))off_2955F30;
  pi = this->teams.object.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1b4c320 | Name: _ZN3RBX5Teams10isTeamGameEv
bool __fastcall RBX::Teams::isTeamGame(RBX::Teams *this)
{
  RBX::Teams *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  bool v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  _QWORD *v7; // rcx
  unsigned int v8; // ebp
  unsigned __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r15
  RBX::Reflection::ClassDescriptor *v12; // rax

  if ( !this )
    return 0;
  v1 = this;
  for ( i = this->parent; i; i = i->parent )
    v1 = (RBX::Teams *)i;
  descriptor = v1->descriptor;
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v1)->px;
    if ( px )
    {
      v7 = px->children.object.px;
      if ( v7 )
      {
        v8 = 1;
        v9 = 0;
        while ( (__int64)(v7[1] - *v7) >> 4 > v9 )
        {
          v10 = *(_QWORD *)(*v7 + 16 * v9);
          if ( v10 )
          {
            v11 = *(_QWORD *)(v10 + 24);
            v12 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12 + 364)
              && *(_BYTE *)(v10 + 264) != 1 )
            {
              return 1;
            }
          }
          v9 = v8;
          v7 = px->children.object.px;
          ++v8;
          if ( !v7 )
            return 0;
        }
      }
    }
    return 0;
  }
  return v4;
}


// Address: 0x1b4c430 | Name: _ZN3RBX5Teams21assignNewPlayerToTeamEPNS_6PlayerE
void __fastcall RBX::Teams::assignNewPlayerToTeam(RBX::Teams *this, RBX::Player *p)
{
  _QWORD *px; // rcx
  int v3; // r15d
  unsigned int v4; // ebx
  unsigned __int64 v5; // rax
  char v6; // r14
  const RBX::Team *v7; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::BrickColor v10; // eax
  int NumPlayersInTeam; // eax
  int v12; // r13d
  RBX::BrickColor::Number value; // [rsp+Ch] [rbp-3Ch]

  px = this->children.object.px;
  if ( px )
  {
    value = RBX::BrickColor::Number::brick_28;
    v3 = 10000;
    v4 = 1;
    v5 = 0;
    v6 = 0;
    do
    {
      if ( (__int64)(px[1] - *px) >> 4 <= v5 )
        break;
      v7 = *(const RBX::Team **)(*px + 16 * v5);
      if ( v7 )
      {
        descriptor = v7->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
          && RBX::Team::getAutoAssignable(v7) )
        {
          v10.number = RBX::Team::getTeamColor(v7).number;
          NumPlayersInTeam = RBX::Teams::getNumPlayersInTeam(this, v10);
          if ( NumPlayersInTeam < v3 )
          {
            v12 = NumPlayersInTeam;
            value = RBX::Team::getTeamColor(v7).number;
            v6 = 1;
            v3 = v12;
          }
        }
      }
      v5 = v4;
      px = this->children.object.px;
      ++v4;
    }
    while ( px );
    if ( (v6 & 1) != 0 )
    {
      RBX::Player::setTeamColor((RBX::BrickColor *)p, (RBX::BrickColor)value);
      RBX::Player::setNeutral(p, 0);
    }
  }
}


// Address: 0x1b4c560 | Name: _ZN3RBX5Teams19getNumPlayersInTeamENS_10BrickColorE
__int64 __fastcall RBX::Teams::getNumPlayersInTeam(RBX::Teams *this, RBX::BrickColor color)
{
  RBX::Instance *parent; // rax
  RBX::Teams *v3; // rbp
  unsigned int v4; // r15d
  boost::shared_ptr<RBX::Instance> *v5; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  _QWORD *v7; // rcx
  unsigned __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rbp
  __int64 v11; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  parent = this->parent;
  if ( parent )
  {
    do
    {
      v3 = (RBX::Teams *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v3 = this;
  }
  v4 = 0;
  Class_getDescriptorPtr(0);
  v5 = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v3);
  px = v5->px;
  v7 = v5->px->children.object.px;
  if ( v7 )
  {
    v8 = 0;
    v9 = 1;
    v4 = 0;
    do
    {
      if ( (__int64)(v7[1] - *v7) >> 4 <= v8 )
        break;
      v10 = *(_QWORD *)(*v7 + 16 * v8);
      if ( v10 )
      {
        v11 = *(_QWORD *)(v10 + 24);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
          && !*(_BYTE *)(v10 + 264) )
        {
          v4 += *(_DWORD *)(v10 + 236) == color.number;
        }
      }
      v8 = v9;
      v7 = px->children.object.px;
      ++v9;
    }
    while ( v7 );
  }
  return v4;
}


// Address: 0x1b4c650 | Name: _ZN3RBX5Teams10teamExistsENS_10BrickColorE
bool __fastcall RBX::Teams::teamExists(RBX::Teams *this, RBX::BrickColor color)
{
  _QWORD *px; // rcx
  unsigned int v3; // ebx
  unsigned __int64 v4; // rax
  const RBX::Team *v5; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  px = this->children.object.px;
  if ( px )
  {
    v3 = 1;
    v4 = 0;
    while ( (__int64)(px[1] - *px) >> 4 > v4 )
    {
      v5 = *(const RBX::Team **)(*px + 16 * v4);
      if ( v5 )
      {
        descriptor = v5->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
          && RBX::Team::getTeamColor(v5).number == color.number )
        {
          return 1;
        }
      }
      v4 = v3;
      px = this->children.object.px;
      ++v3;
      if ( !px )
        return 0;
    }
  }
  return 0;
}


// Address: 0x1b4c6f0 | Name: _ZN3RBX5Teams20getTeamFromTeamColorENS_10BrickColorE
RBX::Team *__fastcall RBX::Teams::getTeamFromTeamColor(RBX::Teams *this, RBX::BrickColor c)
{
  _QWORD *px; // rcx
  unsigned int v3; // ebx
  __int64 v4; // r14
  unsigned __int64 v5; // rax
  const RBX::Team *v6; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  px = this->children.object.px;
  if ( !px )
    return 0;
  v3 = 1;
  v4 = 0;
  v5 = 0;
  while ( (__int64)(px[1] - *px) >> 4 > v5 )
  {
    v6 = *(const RBX::Team **)(*px + 16 * v5);
    if ( v6 )
    {
      descriptor = v6->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
        && RBX::Team::getTeamColor(v6).number == c.number )
      {
        return (RBX::Team *)v6;
      }
    }
    v5 = v3;
    px = this->children.object.px;
    ++v3;
    if ( !px )
      return (RBX::Team *)v4;
  }
  return (RBX::Team *)v4;
}


// Address: 0x1b4c7a0 | Name: _ZN3RBX5Teams17getTeamFromPlayerEPKNS_6PlayerE
RBX::Team *__fastcall RBX::Teams::getTeamFromPlayer(RBX::Teams *this, const RBX::Player *p)
{
  RBX::Team *v2; // r14
  _QWORD *px; // rcx
  int v5; // r12d
  unsigned int v6; // ebp
  unsigned __int64 v7; // rax
  const RBX::Team *v8; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( *((_BYTE *)p + 264) )
    return 0;
  px = this->children.object.px;
  if ( !px )
    return 0;
  v5 = *((_DWORD *)p + 59);
  v6 = 1;
  v2 = 0;
  v7 = 0;
  while ( (__int64)(px[1] - *px) >> 4 > v7 )
  {
    v8 = *(const RBX::Team **)(*px + 16 * v7);
    if ( v8 )
    {
      descriptor = v8->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
        && RBX::Team::getTeamColor(v8).number == v5 )
      {
        return (RBX::Team *)v8;
      }
    }
    v7 = v6;
    px = this->children.object.px;
    ++v6;
    if ( !px )
      return v2;
  }
  return v2;
}


// Address: 0x1b4c860 | Name: _ZN3RBX5Teams23getTeamColorForHumanoidEPNS_8HumanoidE
G3D::Color3 __fastcall RBX::Teams::getTeamColorForHumanoid(RBX::Teams *this, RBX::Humanoid *h)
{
  RBX::Teams *v2; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  _QWORD *v7; // rax
  unsigned __int64 v8; // r13
  __int64 v9; // r12
  __int64 v10; // rbx
  RBX::Reflection::ClassDescriptor *v11; // rax
  __int64 v12; // rax
  RBX::Humanoid ***v13; // rax
  RBX::Humanoid **v14; // rbx
  RBX::Humanoid **v15; // rbp
  RBX::Humanoid *v16; // r14
  __int64 v17; // r15
  RBX::Reflection::ClassDescriptor *v18; // rax
  const G3D::Color3 *v19; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v22; // [rsp+0h] [rbp-48h]
  RBX::BrickColor v23; // [rsp+8h] [rbp-40h] BYREF
  RBX::Humanoid *v24; // [rsp+10h] [rbp-38h]
  G3D::Color3 v25; // 0:kr00_12.12
  G3D::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  if ( this )
  {
    v2 = this;
    for ( i = this->parent; i; i = i->parent )
      v2 = (RBX::Teams *)i;
    descriptor = v2->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v2)->px;
      if ( px )
      {
        v7 = px->children.object.px;
        if ( v7 )
        {
          v8 = 0;
          v24 = h;
          while ( (__int64)(v7[1] - *v7) >> 4 > v8 )
          {
            v9 = *(_QWORD *)(*v7 + 16 * v8);
            if ( v9 )
            {
              v10 = *(_QWORD *)(v9 + 24);
              v11 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11 + 364)
                && !*(_BYTE *)(v9 + 264) )
              {
                v12 = *(_QWORD *)(v9 + 160);
                if ( v12 )
                {
                  v13 = *(RBX::Humanoid ****)(v12 + 72);
                  if ( v13 )
                  {
                    v22 = px;
                    v14 = *v13;
                    v15 = v13[1];
                    if ( *v13 == v15 )
                    {
LABEL_19:
                      v16 = 0;
                    }
                    else
                    {
                      while ( 1 )
                      {
                        v16 = *v14;
                        if ( *v14 )
                        {
                          v17 = *((_QWORD *)v16 + 3);
                          v18 = Class_getDescriptorPtr(0);
                          if ( *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)v18 + 363) <= *((unsigned __int16 *)v18 + 364) )
                            break;
                        }
                        v14 += 2;
                        if ( v15 == v14 )
                          goto LABEL_19;
                      }
                    }
                    px = v22;
                  }
                  else
                  {
                    v16 = 0;
                  }
                  if ( v16 == v24 )
                  {
                    v23.number = *(_DWORD *)(v9 + 236);
                    v25 = RBX::BrickColor::color3(&v23);
                    *(_QWORD *)&result.r = *(_QWORD *)&v25.r;
                    result.b = v25.b;
                    return result;
                  }
                }
              }
            }
            v8 = (unsigned int)(v8 + 1);
            v7 = px->children.object.px;
            if ( !v7 )
              break;
          }
        }
      }
    }
  }
  v19 = G3D::Color3::white();
  *(_QWORD *)&result.r = *(_QWORD *)&v19->r;
  result.b = v19->b;
  return result;
}


// Address: 0x1b4ca30 | Name: _ZN3RBX5Teams12onChildAddedEPNS_8InstanceE
void __fastcall RBX::Teams::onChildAdded(RBX::Teams *this, RBX::Instance *child)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  std::vector<boost::shared_ptr<RBX::Instance>> *px; // r15
  __m128 v5; // xmm0
  unsigned __int64 v6; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v8; // rbx
  volatile signed __int32 *v9; // rbx
  boost::shared_ptr<RBX::Instance> v10; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> v11; // [rsp+10h] [rbp-28h] BYREF

  if ( child )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = (std::vector<boost::shared_ptr<RBX::Instance>> *)RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write(&this->teams)->px;
      RBX::shared_from<RBX::Team>(&v11.px, (RBX::Team *)child);
      v5 = (__m128)v11;
      v10 = v11;
      v11 = 0;
      v6 = *((_QWORD *)px + 1);
      if ( v6 >= *((_QWORD *)px + 2) )
      {
        std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(px, &v10);
      }
      else
      {
        _mm_storel_ps((double *)v6, v5);
        *(_QWORD *)(v6 + 8) = 0;
        pi = v10.pn.pi_;
        v10.pn.pi_ = 0;
        *(_QWORD *)(v6 + 8) = pi;
        v10.px = 0;
        *((_QWORD *)px + 1) = v6 + 16;
      }
      v8 = v10.pn.pi_;
      if ( v10.pn.pi_ )
      {
        if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
          if ( !_InterlockedSub(&v8->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
        }
      }
      v9 = (volatile signed __int32 *)v11.pn.pi_;
      if ( v11.pn.pi_ && !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
      RBX::Teams::recalculatePlayerTeams(this);
    }
  }
}


// Address: 0x1b4cbd0 | Name: _ZN3RBX5Teams22recalculatePlayerTeamsEv
void __fastcall RBX::Teams::recalculatePlayerTeams(RBX::Teams *this)
{
  RBX::Instance *parent; // rax
  RBX::Teams *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  __int64 **v6; // r14
  volatile signed __int32 *h; // rax
  __int64 *v8; // rbp
  __int64 v9; // r12
  __int64 v10; // rbx
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Team *v12; // rbx
  _QWORD *v13; // rcx
  unsigned int v14; // r14d
  unsigned __int64 v15; // rax
  const RBX::Reflection::ClassDescriptor *v16; // r13
  RBX::Reflection::ClassDescriptor *v17; // rax
  volatile signed __int32 *v18; // [rsp+0h] [rbp-48h]
  __int64 **v19; // [rsp+8h] [rbp-40h]
  int v20; // [rsp+14h] [rbp-34h]

  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v2 = (RBX::Teams *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v2 = this;
    }
    descriptor = v2->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v2)->px;
      if ( px )
      {
        v6 = *(__int64 ***)&px[2].archivable;
        h = (volatile signed __int32 *)px[2].name.h.h;
        if ( h )
          _InterlockedAdd(h + 2, 1u);
        v18 = h;
        v8 = *v6;
        if ( *v6 != v6[1] )
        {
          v19 = v6;
          do
          {
            v9 = *v8;
            if ( *v8 )
            {
              v10 = *(_QWORD *)(v9 + 24);
              v11 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11 + 364) )
              {
                if ( *(_BYTE *)(v9 + 264) || (v13 = this->children.object.px) == 0 )
                {
                  v12 = 0;
                }
                else
                {
                  v20 = *(_DWORD *)(v9 + 236);
                  v14 = 1;
                  v15 = 0;
                  do
                  {
                    if ( (__int64)(v13[1] - *v13) >> 4 <= v15 )
                      break;
                    v12 = *(RBX::Team **)(*v13 + 16 * v15);
                    if ( v12 )
                    {
                      v16 = v12->descriptor;
                      v17 = Class_getDescriptorPtr(0);
                      if ( *((unsigned __int16 *)v16 + 363) - (unsigned int)*((unsigned __int16 *)v17 + 363) <= *((unsigned __int16 *)v17 + 364)
                        && RBX::Team::getTeamColor(v12).number == v20 )
                      {
                        goto LABEL_24;
                      }
                    }
                    v15 = v14;
                    v13 = this->children.object.px;
                    ++v14;
                  }
                  while ( v13 );
                  v12 = 0;
LABEL_24:
                  v6 = v19;
                }
                RBX::Player::setTeamInternal((RBX::Player *)v9, v12);
              }
            }
            v8 += 2;
          }
          while ( v8 != v6[1] );
        }
        if ( v18 && !_InterlockedSub(v18 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
    }
  }
}


// Address: 0x1b4ce10 | Name: _ZN3RBX5Teams14onChildChangedEPNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Teams::onChildChanged(
        RBX::Teams *this,
        RBX::Instance *child,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  if ( desc == &stru_2A81918 )
    RBX::Teams::recalculatePlayerTeams(this);
  RBX::Instance::onChildChanged(this, child, desc);
}


// Address: 0x1b4ce50 | Name: _ZN3RBX5Teams15onChildRemovingEPNS_8InstanceE
void __fastcall RBX::Teams::onChildRemoving(RBX::Teams *this, RBX::Instance *child)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v6; // rax
  _QWORD *px; // r14
  __int64 v8; // r12
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // r13
  __int64 v12; // r13
  volatile signed __int32 *v13; // r15
  volatile signed __int32 *v14; // r15
  volatile signed __int32 *v15; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v16; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v17; // [rsp+8h] [rbp-30h]

  if ( child )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v6 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write(&this->teams);
      px = v6->px;
      v8 = *(_QWORD *)v6->px;
      v9 = *((_QWORD *)v6->px + 1);
      RBX::shared_from<RBX::Team>(&v16, (RBX::Team *)child);
      if ( v8 != v9 )
      {
        while ( *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v8 != v16 )
        {
          v8 += 16;
          if ( v9 == v8 )
          {
            v8 = v9;
            break;
          }
        }
      }
      v10 = v8 + 16;
      v11 = px[1];
      if ( v8 + 16 == v11 )
        goto LABEL_26;
      v12 = v11 - 16;
      v3 = 0;
      do
      {
        v2 = *(_OWORD *)(v8 + 16);
        *(_OWORD *)(v8 + 16) = v3;
        v13 = *(volatile signed __int32 **)(v8 + 8);
        *(_OWORD *)v8 = v2;
        if ( v13 )
        {
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            v3 = 0;
            if ( !_InterlockedSub(v13 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v13 + 24LL))(
                v13,
                *(double *)&v2,
                0.0);
              v3 = 0;
            }
          }
        }
        v8 += 16;
      }
      while ( v12 != v8 );
      v10 = px[1];
      if ( v10 != v8 )
      {
LABEL_26:
        do
        {
          v14 = *(volatile signed __int32 **)(v10 - 8);
          if ( v14 )
          {
            if ( !_InterlockedSub(v14 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
              if ( !_InterlockedSub(v14 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
            }
          }
          v10 -= 16;
        }
        while ( v8 != v10 );
      }
      px[1] = v8;
      v15 = v17;
      if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v15 + 16LL))(
          v15,
          *(double *)&v2,
          *(double *)&v3);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
  }
}


// Address: 0x1b4d000 | Name: _ZN3RBX5Teams14onChildRemovedEPNS_8InstanceE
void __fastcall RBX::Teams::onChildRemoved(RBX::Teams *this, RBX::Instance *child)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( child )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::Teams::recalculatePlayerTeams(this);
  }
}


// Address: 0x1b4d050 | Name: _ZNK3RBX5Teams15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::Teams::verifySetParent(const RBX::Teams *this, const RBX::Instance *instance)
{
  ;
}


// Address: 0x1b4d060 | Name: _Z22Class_getDescriptorPtrPN3RBX5TeamsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Teams *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A81F00;
  if ( !qword_2A81F00 )
  {
    if ( !(_BYTE)byte_2A82248 )
    {
      if ( __cxa_guard_acquire(&byte_2A82248) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 11;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A81F08,
          v2,
          "Teams",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A82240._vptr$ICreator = (int (**)(void))&off_29560A8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A81F10, &stru_2A82240);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Teams,true>::~ClassRegistrar, &unk_2A81F08, &dso_handle);
        __cxa_guard_release(&byte_2A82248);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A81F08;
    qword_2A81F00 = (RBX::Reflection::ClassDescriptor *)&unk_2A81F08;
  }
  return result;
}


// Address: 0x1b4d1c0 | Name: _Z16Class_getNamePtrPN3RBX5TeamsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Teams *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A82250;
  if ( !qword_2A82250 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A82250 = (RBX::Teams *)result;
  }
  return result;
}


// Address: 0x1b4d470 | Name: _GLOBAL__sub_I_Teams.cpp
void __cdecl GLOBAL__sub_I_Teams_cpp()
{
  RBX::Teams *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::Descriptor::Attributes v3; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v4; // 0:r8.1,8:r9.8

  qword_2A81DF8 = (__int64)boost::system::generic_category();
  qword_2A81E00 = (__int64)boost::system::generic_category();
  qword_2A81E08 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v3.isDeprecated = 1;
  v3.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A81E10,
    DescriptorPtr,
    "RebalanceTeams",
    RBX::Security::Permissions::None,
    v3);
  qword_2A81E10[0] = &off_29560D8;
  xmmword_2A81E78 = (unsigned __int64)RBX::Teams::rebalanceTeams;
  qword_2A81E50 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A81E10, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::Teams *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v4.isDeprecated = 0;
  v4.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A81E88,
    v2,
    "GetTeams",
    RBX::Security::Permissions::None,
    v4);
  qword_2A81E88[0] = &off_2956148;
  xmmword_2A81EF0 = (unsigned __int64)RBX::Teams::getTeams;
  qword_2A81EC8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A81E88, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


